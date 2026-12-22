// Zula ESP + aimbot (external, read-only) using KEVENT kernel driver backend (READ+GET_BASE).
// Target: Zula Steam 747610 (Acknex 8 / 3D GameStudio A8), 32-bit, BattlEye protected.
// Reads via driver (MmCopyVirtualMemory on kernel side) - no usermode RPM handle to game.
//
// Confirmed local offsets (Steam 747610, acknex.dll 8.4.6.1, 2026-10-20):
//   matViewProj ptr = acknex.dll + 0x243F8C  (xref-confirmed)
//   entity list head = acknex.dll + 0x265E6C (xref-confirmed, next @ +0x4)
//   ent next = +0x4, ent handle ptr = +0xC, ent pos = +0x3DC
//
// Build note: compile as part of ZULA-driver project with mapper+v3 sources.
// This file is the Zula game logic; driver/mapper are reused from the project.

#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <winternl.h>
#include <winioctl.h>
#include <tlhelp32.h>
#include <dwmapi.h>
#include <d3d9.h>
#include <cstdio>
#include <cstdint>
#include <cmath>
#include <cstring>
#include <cwchar>
#include <vector>
#include <string>
#include <algorithm>
#include <thread>
#include <atomic>

#pragma comment(lib, "d3d9.lib")
#pragma comment(lib, "dwmapi.lib")
#pragma comment(lib, "user32.lib")
#pragma comment(lib, "gdi32.lib")
#pragma comment(lib, "advapi32.lib")

#include "../../PubgExt/driver/driver_interface_v3.h"
#include "../../PubgExt/Mapper/AutoLoader.h"

static const wchar_t* kGameExeW = L"zula.exe";
static const wchar_t* kEngineDllW = L"acknex.dll";

namespace Off {
    constexpr uintptr_t MatViewProjPtr = 0x243F8C; // acknex.dll + this -> pointer to D3DMATRIX
    constexpr uintptr_t EntityListHead = 0x265E6C; // acknex.dll + this -> first entity
    constexpr uintptr_t EntNext        = 0x4;
    constexpr uintptr_t EntHandlePtr   = 0xC;      // entity + 0xC -> char* name
    constexpr uintptr_t EntPos         = 0x3DC;    // entity + 0x3DC -> Vec3 (x,z,y)
}

struct Vec3 { float x, y, z; };
struct Mat4 { float m[4][4]; };

static DriverInterfaceV3 gDrv;
static std::atomic<bool> gRun{ true };
static int gPid = 0;
static uintptr_t gAcknex = 0;
static int gWidth = 0;
static int gHeight = 0;

static bool ReadMem(uintptr_t addr, void* out, size_t size) {
    if (!addr || !out || !size) return false;
    return gDrv.ReadMemory(gPid, addr, out, size, "zula");
}
template<typename T> static T ReadT(uintptr_t addr) { T v{}; ReadMem(addr, &v, sizeof(T)); return v; }

static int FindPid(const wchar_t* name) {
    int pid = 0;
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap == INVALID_HANDLE_VALUE) return 0;
    PROCESSENTRY32W pe{}; pe.dwSize = sizeof(pe);
    if (Process32FirstW(snap, &pe)) {
        do {
            if (_wcsicmp(pe.szExeFile, name) == 0) { pid = (int)pe.th32ProcessID; break; }
        } while (Process32NextW(snap, &pe));
    }
    CloseHandle(snap);
    return pid;
}

// Resolve a 32-bit module base via Toolhelp (user-mode, no driver call needed).
// Fallback for acknex.dll when GET_BASE returns only main module.
static uintptr_t GetModuleBase32(int pid, const wchar_t* moduleName) {
    uintptr_t base = 0;
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, pid);
    if (snap == INVALID_HANDLE_VALUE) return 0;
    MODULEENTRY32W me{}; me.dwSize = sizeof(me);
    if (Module32FirstW(snap, &me)) {
        do {
            if (_wcsicmp(me.szModule, moduleName) == 0) {
                base = (uintptr_t)me.modBaseAddr;
                break;
            }
        } while (Module32NextW(snap, &me));
    }
    CloseHandle(snap);
    return base;
}

// WorldToScreen: matches ZulaExt convention (Acknex matrix layout).
static bool WorldToScreen(const Vec3& in, const Mat4& m, float& outX, float& outY) {
    // ZulaExt passes (x, z+offset, y) as WorldPos; matrix indices follow D3DXMATRIX._11.._44
    // Here caller already remaps; we use _13/_23/_33/_43 for clip-z like ZulaExt.
    const float z = in.x * m.m[0][2] + in.y * m.m[1][2] + in.z * m.m[2][2] + m.m[3][2];
    if (z < 0.1f) return false;
    const float x = in.x * m.m[0][0] + in.y * m.m[1][0] + in.z * m.m[2][0] + m.m[3][0];
    const float y = in.x * m.m[0][1] + in.y * m.m[1][1] + in.z * m.m[2][1] + m.m[3][1];
    outX = (gWidth / 2.0f) + (gWidth / 2.0f) * (x / z);
    outY = (gHeight / 2.0f) - (gHeight / 2.0f) * (y / z);
    return outX >= 0 && outX <= gWidth && outY >= 0 && outY <= gHeight;
}

enum Team { TEAM_UNKNOWN=0, TEAM_ZULA=1, TEAM_GLADIO=2 };

struct EntityInfo {
    Vec3 root;      // raw root pos from ent+0x3DC
    char name[32];
    Team team;
    bool isLocal;
};

static bool ReadViewMatrix(Mat4& out) {
    const uint32_t matPtr = ReadT<uint32_t>(gAcknex + Off::MatViewProjPtr);
    if (!matPtr) return false;
    Mat4 tmp{};
    if (!ReadMem((uintptr_t)matPtr, &tmp, sizeof(tmp))) return false;
    if (tmp.m[3][3] == 0.0f) return false;
    out = tmp;
    return true;
}

static Team TeamFromName(const char* name) {
    if (strstr(name,"HALIL")||strstr(name,"CEMAL")||strstr(name,"AZAD")||strstr(name,"DAYI")||
        strstr(name,"TAHIR")||strstr(name,"CETIN")||strstr(name,"OSMAN")||strstr(name,"SAMIL")||
        strstr(name,"CUMALI")||strstr(name,"POKADIN")||strstr(name,"BAHRAM")||strstr(name,"LEYLA")||strstr(name,"ALMANCI"))
        return TEAM_ZULA;
    if (strstr(name,"AZER")||strstr(name,"PIERRE")||strstr(name,"BOB")||strstr(name,"AVI")||
        strstr(name,"EDWARD")||strstr(name,"GEORGE")||strstr(name,"IVAN")||strstr(name,"JACK")||
        strstr(name,"ROSA")||strstr(name,"PABLO")||strstr(name,"MILLA")||strstr(name,"SALAH")||
        strstr(name,"XENO")||strstr(name,"KIERA")||strstr(name,"ASYALI"))
        return TEAM_GLADIO;
    return TEAM_UNKNOWN;
}

static std::vector<EntityInfo> ReadEntities(Team& localTeam) {
    std::vector<EntityInfo> out;
    localTeam = TEAM_UNKNOWN;
    if (!gPid || !gAcknex) return out;

    const uint32_t head = ReadT<uint32_t>(gAcknex + Off::EntityListHead);
    uint32_t ent = head;
    for (int i = 0; ent && i < 4096; ++i) {
        uint32_t namePtr = ReadT<uint32_t>((uintptr_t)ent + Off::EntHandlePtr);
        if (namePtr) {
            char name[32] = {};
            if (ReadMem((uintptr_t)namePtr, name, sizeof(name) - 1)) {
                name[31] = 0;
                if (strstr(name, "_MESH.MDL") && (strstr(name, "CHAR_") || strstr(name, "FPS_"))) {
                    Vec3 pos = ReadT<Vec3>((uintptr_t)ent + Off::EntPos);
                    if (pos.x == 0.f && pos.y == 0.f && pos.z == 0.f) { uint32_t next = ReadT<uint32_t>((uintptr_t)ent + Off::EntNext); if (!next || next==ent) break; ent=next; continue; }
                    EntityInfo ei{}; ei.root = pos; memcpy(ei.name, name, sizeof(ei.name));
                    ei.team = TeamFromName(name);
                    ei.isLocal = (strstr(name, "FPS_") != nullptr);
                    if (ei.isLocal && ei.team != TEAM_UNKNOWN) localTeam = ei.team;
                    out.push_back(ei);
                }
            }
        }
        const uint32_t next = ReadT<uint32_t>((uintptr_t)ent + Off::EntNext);
        if (next == ent || next == 0) break;
        ent = next;
    }
    return out;
}

static void AimAt(float sx, float sy, float smooth) {
    const float cx = gWidth / 2.0f;
    const float cy = gHeight / 2.0f;
    float dx = sx - cx;
    float dy = sy - cy;
    if (smooth < 1.0f) smooth = 1.0f;
    dx /= smooth;
    dy /= smooth;
    INPUT in{}; in.type = INPUT_MOUSE; in.mi.dx = (LONG)dx; in.mi.dy = (LONG)dy; in.mi.dwFlags = MOUSEEVENTF_MOVE;
    SendInput(1, &in, sizeof(in)); // aimbot = mouse input only (no memory write)
}

static LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    if (msg == WM_DESTROY) { gRun = false; PostQuitMessage(0); return 0; }
    if (msg == WM_KEYDOWN && wp == VK_END) { gRun = false; PostQuitMessage(0); return 0; }
    return DefWindowProc(hwnd, msg, wp, lp);
}

struct Vtx { float x, y, z, rhw; DWORD color; };
static constexpr DWORD D3DFVF_VTX = D3DFVF_XYZRHW | D3DFVF_DIFFUSE;

static void DrawLineD3D(IDirect3DDevice9* dev, float x1, float y1, float x2, float y2, D3DCOLOR color) {
    Vtx pts[2] = { {x1,y1,0.0f,1.0f,color}, {x2,y2,0.0f,1.0f,color} };
    dev->SetFVF(D3DFVF_VTX);
    dev->DrawPrimitiveUP(D3DPT_LINELIST, 1, pts, sizeof(Vtx));
}

static void DrawFilledRect(IDirect3DDevice9* dev, float x, float y, float w, float h, D3DCOLOR color) {
    Vtx pts[4] = { {x,y,0,1,color},{x+w,y,0,1,color},{x,y+h,0,1,color},{x+w,y+h,0,1,color} };
    dev->SetFVF(D3DFVF_VTX);
    dev->DrawPrimitiveUP(D3DPT_TRIANGLESTRIP, 2, pts, sizeof(Vtx));
}

#include "font5x7.h"
static void DrawTextD3D(IDirect3DDevice9* dev, float x, float y, D3DCOLOR color, const char* text) {
    if (!text) return;
    float cx = x;
    for (const char* p = text; *p; ++p) {
        unsigned char c = (unsigned char)*p;
        if (c < 32 || c > 127) { cx += 6; continue; }
        const unsigned char* glyph = kFont5x7[c - 32];
        for (int col = 0; col < 5; ++col) {
            unsigned char bits = glyph[col];
            for (int row = 0; row < 7; ++row) {
                if (bits & (1 << row)) {
                    Vtx px[4] = { {cx+col,y+row,0,1,color},{cx+col+1,y+row,0,1,color},{cx+col,y+row+1,0,1,color},{cx+col+1,y+row+1,0,1,color} };
                    dev->SetFVF(D3DFVF_VTX);
                    dev->DrawPrimitiveUP(D3DPT_TRIANGLESTRIP, 2, px, sizeof(Vtx));
                }
            }
        }
        cx += 6;
    }
}

static void DrawBox(IDirect3DDevice9* dev, float x, float y, float w, float h, D3DCOLOR color, float thickness = 2.0f) {
    D3DCOLOR black = D3DCOLOR_ARGB(255, 0, 0, 0);
    float o = thickness + 1.0f;
    auto rect = [&](float xx, float yy, float ww, float hh, D3DCOLOR c) {
        Vtx pts[5] = { {xx,yy,0,1,c},{xx+ww,yy,0,1,c},{xx+ww,yy+hh,0,1,c},{xx,yy+hh,0,1,c},{xx,yy,0,1,c} };
        dev->SetFVF(D3DFVF_VTX); dev->DrawPrimitiveUP(D3DPT_LINESTRIP, 4, pts, sizeof(Vtx));
    };
    rect(x-o,y-o,w+o*2,h+o*2,black);
    rect(x+o,y+o,w-o*2,h-o*2,black);
    for (int t=0; t<(int)thickness; t++) rect(x-t,y-t,w+t*2,h+t*2,color);
}

static void DrawCircleD3D(IDirect3DDevice9* dev, float cx, float cy, float r, D3DCOLOR color, int seg=64) {
    std::vector<Vtx> pts(seg+1);
    for (int i=0;i<=seg;i++){ float a=(float)i/seg*6.2831853f; pts[i]={cx+cosf(a)*r, cy+sinf(a)*r, 0,1,color}; }
    dev->SetFVF(D3DFVF_VTX); dev->DrawPrimitiveUP(D3DPT_LINESTRIP, seg, pts.data(), sizeof(Vtx));
}

int main() {
    SetConsoleTitleA("ZulaReadOnly [KEVENT driver]");
    printf("[ZULA] external read-only ESP+aimbot (kernel read backend)\n");
    printf("[ZULA] target: Steam 747610 / acknex.dll 8.4.6.1\n");
    printf("[ZULA] offsets: entList=0x%X matViewProj=0x%X entPos=0x%X next=0x%X\n",
        (unsigned)Off::EntityListHead, (unsigned)Off::MatViewProjPtr, (unsigned)Off::EntPos, (unsigned)Off::EntNext);

    // Driver init (KEVENT): creates section+events+boot patch, then maps embedded driver via kdmapper.
    // This is the path that matches the ZULA-driver/SharedProto km_ipc_driver.c (READ+GET_BASE).
    if (!gDrv.InitializeKevent(&LoadDriverKeventInternal)) {
        printf("[!] InitializeKevent falhou. Confirme BYOVD/kdmapper permitido no ambiente de teste e que o driver foi rebuildado+bytes regenerados.\n");
        printf("[!] sem driver ativo, leitura vai falhar (BE bloqueia RPM usermode).\n");
    } else {
        printf("[+] KEVENT driver ativo.\n");
    }

    printf("[*] aguardando zula.exe...\n");
    while (gRun && (gPid = FindPid(kGameExeW)) == 0) Sleep(1000);
    printf("[+] zula.exe pid=%d\n", gPid);
    gDrv.SetCurrentPid(gPid);

    // Resolve acknex.dll base (offsets are acknex.dll-relative).
    auto resolveAcknex = [&]() -> uintptr_t {
        uintptr_t b = gDrv.GetModuleBase(gPid, kEngineDllW); // kernel PEB walk
        if (!b) b = GetModuleBase32(gPid, kEngineDllW);     // fallback Toolhelp (may fail under BE)
        return b;
    };
    gAcknex = resolveAcknex();
    printf("[+] acknex.dll base=0x%llx\n", (unsigned long long)gAcknex);
    if (!gAcknex) {
        printf("[!] acknex.dll ainda nao resolvido (jogo carregando?). vou continuar tentando no loop...\n");
    }

    // Smoke read
    const uint32_t entHead = ReadT<uint32_t>(gAcknex + Off::EntityListHead);
    const uint32_t matPtr  = ReadT<uint32_t>(gAcknex + Off::MatViewProjPtr);
    printf("[*] smoke: entHead=0x%X matViewProjPtr=0x%X\n", entHead, matPtr);
    if (entHead == 0 && matPtr == 0) {
        printf("[!] leitura retornou zero (BE bloqueando ou driver nao ativo?).\n");
    }

    // Overlay
    WNDCLASSEXA wc{}; wc.cbSize = sizeof(wc); wc.lpfnWndProc = WndProc; wc.hInstance = GetModuleHandleA(NULL);
    wc.lpszClassName = "ZulaReadOverlay"; wc.hCursor = LoadCursor(NULL, IDC_ARROW);
    RegisterClassExA(&wc);
    gWidth = GetSystemMetrics(SM_CXSCREEN);
    gHeight = GetSystemMetrics(SM_CYSCREEN);
    HWND hwnd = CreateWindowExA(WS_EX_TOPMOST | WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_TOOLWINDOW,
        wc.lpszClassName, "ZulaReadOverlay", WS_POPUP, 0, 0, gWidth, gHeight, NULL, NULL, wc.hInstance, NULL);
    SetLayeredWindowAttributes(hwnd, RGB(0, 0, 0), 255, LWA_ALPHA);
    const MARGINS margin = { -1 }; DwmExtendFrameIntoClientArea(hwnd, &margin);
    ShowWindow(hwnd, SW_SHOW);
    UpdateWindow(hwnd);

    IDirect3D9* d3d = Direct3DCreate9(D3D_SDK_VERSION);
    if (!d3d) { printf("[!] Direct3DCreate9 falhou\n"); return 1; }
    D3DPRESENT_PARAMETERS pp{}; pp.Windowed = TRUE; pp.SwapEffect = D3DSWAPEFFECT_DISCARD; pp.hDeviceWindow = hwnd;
    pp.BackBufferFormat = D3DFMT_A8R8G8B8; pp.BackBufferWidth = gWidth; pp.BackBufferHeight = gHeight;
    pp.EnableAutoDepthStencil = TRUE; pp.AutoDepthStencilFormat = D3DFMT_D16; pp.PresentationInterval = D3DPRESENT_INTERVAL_ONE;
    IDirect3DDevice9* dev = nullptr;
    if (FAILED(d3d->CreateDevice(D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL, hwnd, D3DCREATE_HARDWARE_VERTEXPROCESSING, &pp, &dev))) {
        printf("[!] CreateDevice falhou\n"); d3d->Release(); return 1;
    }
    printf("[+] overlay ativo. END para sair. RMB para aimbot.\n");
    MSG msg{};
    DWORD lastResolve = 0;
    Mat4 cachedMat{}; bool hasCachedMat = false;
    std::vector<EntityInfo> cachedEntities;
    DWORD lastEntityRead = 0;
    Team localTeam = TEAM_UNKNOWN;

    while (gRun) {
        while (PeekMessage(&msg, NULL, 0, 0, PM_REMOVE)) { TranslateMessage(&msg); DispatchMessage(&msg); if (msg.message == WM_QUIT) gRun = false; }

        if (!gAcknex) {
            DWORD now = GetTickCount();
            if (now - lastResolve > 2000) {
                lastResolve = now;
                gAcknex = resolveAcknex();
                if (gAcknex) printf("[+] acknex.dll base=0x%llx (resolved)\n", (unsigned long long)gAcknex);
            }
        }

        dev->Clear(0, NULL, D3DCLEAR_TARGET, D3DCOLOR_ARGB(0, 0, 0, 0), 1.0f, 0);
        dev->BeginScene();

        Mat4 mat = cachedMat;
        bool hasMatrix = gAcknex && ReadViewMatrix(mat);
        if (hasMatrix) { cachedMat = mat; hasCachedMat = true; }
        else if (hasCachedMat) { mat = cachedMat; hasMatrix = true; } // anti-flicker: keep last good matrix
        if (hasMatrix) {
            DWORD now = GetTickCount();
            if (now - lastEntityRead > 50) {
                Team lt = TEAM_UNKNOWN;
                auto fresh = ReadEntities(lt);
                if (!fresh.empty()) { cachedEntities = fresh; if (lt != TEAM_UNKNOWN) localTeam = lt; }
                lastEntityRead = now;
            }
            const auto& entities = cachedEntities;

            float bestDist = 999999.0f;
            float bestX = 0, bestY = 0;
            bool hasTarget = false;

            Vec3 localPos{}; bool hasLocal=false;
            for (const auto& e : entities) { if (e.isLocal) { localPos = e.root; hasLocal=true; break; } }

            const float aimFov = 120.0f;
            DrawCircleD3D(dev, gWidth/2.0f, gHeight/2.0f, aimFov, D3DCOLOR_ARGB(120,255,255,255), 64);

            for (const auto& e : entities) {
                if (e.isLocal) continue;
                if (e.team == TEAM_UNKNOWN) continue;

                bool enemy = (localTeam == TEAM_UNKNOWN) ? true : (e.team != localTeam);
                if (!enemy) continue; // só inimigos

                D3DCOLOR col = D3DCOLOR_ARGB(255,255,255,255);

                Vec3 head = { e.root.x, e.root.z + 32.0f, e.root.y };
                Vec3 feet = { e.root.x, e.root.z - 30.0f, e.root.y };
                float hx, hy, fx, fy;
                if (!WorldToScreen(head, mat, hx, hy)) continue;
                if (!WorldToScreen(feet, mat, fx, fy)) continue;

                const float h = fy - hy;
                if (h < 4.0f || h > 900.0f) continue;
                const float w = h / 2.4f;
                DrawBox(dev, hx - w / 2.0f, hy, w, h, col, 2.0f);
                DrawLineD3D(dev, gWidth/2.0f, 0.0f, hx, hy, D3DCOLOR_ARGB(160,255,255,255)); // top line

                float distM = 0.f;
                if (hasLocal) distM = sqrtf((e.root.x-localPos.x)*(e.root.x-localPos.x)+(e.root.y-localPos.y)*(e.root.y-localPos.y)+(e.root.z-localPos.z)*(e.root.z-localPos.z)) / 100.f;
                char info[96]; snprintf(info, sizeof(info), "%s  %.0fm", e.name + (strncmp(e.name,"CHAR_",5)==0?5:0), distM);
                float tw = (float)strlen(info) * 6.0f;
                DrawFilledRect(dev, hx - tw/2 - 2, hy - 14, tw + 4, 10, D3DCOLOR_ARGB(140, 0, 0, 0));
                DrawTextD3D(dev, hx - tw/2, hy - 13, D3DCOLOR_ARGB(255,255,255,255), info);

                // aimbot target (closest to crosshair, head/neck) - +15f not +32f (top of box)
                {
                    Vec3 aimPos = { e.root.x, e.root.z + 15.0f, e.root.y };
                    float ax, ay;
                    if (WorldToScreen(aimPos, mat, ax, ay)) {
                        const float cx = gWidth / 2.0f;
                        const float cy = gHeight / 2.0f;
                        const float dx = ax - cx;
                        const float dy = ay - cy;
                        const float d2 = sqrtf(dx * dx + dy * dy);
                        if (d2 < bestDist && d2 < aimFov) { bestDist = d2; bestX = ax; bestY = ay; hasTarget = true; }
                    }
                }
            }

            if (hasTarget && (GetAsyncKeyState(VK_RBUTTON) & 0x8000)) {
                AimAt(bestX, bestY, 3.0f);
            }
        }

        dev->EndScene();
        dev->Present(NULL, NULL, NULL, NULL);
        Sleep(10);
    }

    if (dev) dev->Release();
    if (d3d) d3d->Release();
    gDrv.Cleanup();
    return 0;
}
