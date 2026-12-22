# ZulaReadClient (ZULA-driver)

Cliente externo read-only para Zula (Steam `747610`, Acknex 8 / 3D GameStudio A8, 32-bit) usando o backend de driver KEVENT deste repo (`SharedProto/km_ipc_proto.h` + `km_ipc_driver.c`, READ+GET_BASE).

## O que foi adaptado

- Base copiada de `C:\Users\Administrator\Desktop\mtmacr0-esp-only-src` para `C:\Users\Administrator\Desktop\ZULA-driver` (original não alterado).
- Novo cliente: `ZulaReadClient/src/main_zula.cpp`.
- Leitura via driver (kernel `MmCopyVirtualMemory`) em vez de `ReadProcessMemory` usermode.
- Alvo: `zula.exe` / `acknex.dll`.
- Offsets confirmados estaticamente nesta build local (Steam 747610, `acknex.dll` 8.4.6.1, 2026-10-20, Themida packed no disco):
  - `acknex.dll + 0x243F8C` = `matViewProj` (xref string confirmada)
  - `acknex.dll + 0x265E6C` = entity list head (xref .text confirmada)
  - `ent + 0x4` = next
  - `ent + 0xC` = handle/name ptr
  - `ent + 0x3DC` = posição (padrão ZulaExt/UC)
- ESP: box + linha/crosshair target por W2S.
- Aimbot: `SendInput` mouse move (sem escrever memória do jogo).

## Importante (BattlEye)

- BE está presente na build local (`zula_BE.exe`, `BEClient.dll`, `BEService*` assinados pela BattlEye Innovations).
- RPM usermode puro tende a falhar/bloquear com BE ativo. Por isso o caminho é driver kernel.
- Mesmo com driver, risco de detecção existe (redução de superfície != indetectável).

## Resolvido nesta passada

- `KMP_OP_GET_MODULE_BASE` (op `6`) implementado em:
  - `SharedProto/km_ipc_proto.h` (op + `KMP_MAX_MODULE_NAME`)
  - `SharedProto/km_ipc_driver.c` (PEB/Ldr walk x64 + WoW64, case-insensitive)
  - `PubgExt/driver/driver_interface_kevent.h` (envia nome UTF-16LE no payload)
- `ZulaReadClient/src/main_zula.cpp` agora pede base do `acknex.dll` pelo driver primeiro; Toolhelp32 ficou só como fallback.

## Ainda precisa antes de rodar

- **Rebuild do driver** (`SharedProto/build_driver.ps1` / seu fluxo WDK) porque `km_ipc_proto.h` e `km_ipc_driver.c` mudaram.
- **Regenerar bytes embarcados**: `tools/gen_driver_kevent_bytes.ps1` -> `PubgExt/Mapper/driver_kevent_bytes.h`.
- **Mapper/BYOVD**: o projeto usa kdmapper + driver vulnerável; em ambiente com BE isso pode ser bloqueado dependendo do setup. Testar só em máquina de teste.
- **Offsets runtime**: confirmados estaticamente para essa build; validar em runtime (Themida descompacta em memória). Se build mudar, revalidar por xref de `matViewProj` / `0x265E6C`.

## Build (referência)

Compilar no ambiente VS/WDK já usado pelo projeto. Exemplo conceitual (ajustar includes/libs conforme solução):

- Kernel: `SharedProto/build_driver.ps1` (ou fluxo usado no repo)
- Regenerar bytes: `tools/gen_driver_kevent_bytes.ps1`
- Usermode: criar projeto vcxproj incluindo `ZulaReadClient/src/main_zula.cpp` + fontes de `PubgExt/driver/*v3*` + `PubgExt/Mapper/*` + dependências do projeto.

## Operação segura

- Somente máquina de teste.
- Não deixar test-signing/mapeador ativo fora de teste.
- Não executar binários UC baixados; só análise estática.
