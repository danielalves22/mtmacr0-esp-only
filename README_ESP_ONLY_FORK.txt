Hardhackyt -> ESP-ONLY READ-ONLY fork (surface-reduction)
=====================================================
Source base: src_Hardhackyt_[unknowncheats.me]_.zip (Hardhackyt, UC release)
Fork created: 2026-03-18 (local, static edits only; NOT built/loaded/executed)

GOAL (as requested)
- Remove aimbot/RCS/mouse injection and kernel keyread.
- Remove EXPOSE/self-test/driverless-probe from the build.
- Keep ONLY: READ + GET_BASE + STOP + per-batch signature + watchdog/rate-limit.
- Result: ESP read-only (memory reads only). REDUCTION OF SURFACE != UNDETECTABLE.

WHAT WAS CHANGED
Kernel (SharedProto/):
- km_ipc_proto.h: bumped to KMP_VERSION 6; removed ops NOP/ECHO/FILL/SUM/MOUSE/EXPOSE;
  kept only KMP_OP_READ (4) and KMP_OP_GET_BASE (5). STOP magic kept.
  Keymask field reserved (keyread removed). KMP_KM_* constants kept only for usermode compat.
- km_ipc_driver.c: forced KMP_WITH_MOUSE=0 and KMP_WITH_KEYREAD=0; removed mouse/keyread
  includes and MOUSE/EXPOSE op handling (diagnostic function disabled). Driver handles only
  READ + GET_BASE; signature check + watchdog + rate telemetry kept.
- km_mouse.h / km_keyread.h: DELETED from fork.

Usermode (PubgExt/):
- Config/MenuVariant.h: MENU_SO_ESP forced ON (public ESP-only mode), debug tabs off.
  Aimbot/RCS tick already gated by MENU_SO_ESP and forced false at startup.
- Main.cpp: removed DriverSelfTest/DriverlessProbe declarations; guarded Aimbot tab content
  under MENU_SO_ESP. Aimbot/RC S runtime calls remain gated by MENU_SO_ESP.
- driver/driver_interface_kevent.h: mouse/expose/keyread methods stubbed out (no-op).
- PubgExt.vcxproj: removed DriverSelfTest.cpp and DriverlessProbe.cpp from build.
- DriverSelfTest.cpp / DriverlessProbe.cpp: DELETED from fork.

NOT CHANGED / STILL PRESENT (important)
- BYOVD loader (intel_driver + kdmapper + iqvw64e vulnerable driver) is STILL in the source.
  This is the main practical blocker/risk: on this Win11 25H2 + BE machine, iqvw64/Nal was
  blocked by BE (IOCTL/start denied) during testing. Hardening the driver code does NOT fix that.
- Manual-mapped unsigned kernel image (no module in PsLoadedModuleList) is inherent to this model.
- MmCopyVirtualMemory read pattern remains (required for READ).
- Aimbot.cpp/AimbotConfig remain in tree/vcxproj but are not invoked in MENU_SO_ESP mode and the
  kernel no longer supports mouse injection. For a smaller binary you can also exclude them from
  the vcxproj, but verify no references remain.

BUILD / USE (NOT DONE HERE)
- This fork was NOT compiled, NOT loaded, NOT run. Treat as untrusted source.
- You must rebuild the kernel driver (SharedProto/build_driver.ps1 / WDK) and regenerate the
  embedded bytes (tools/gen_driver_kevent_bytes.ps1 -> PubgExt/Mapper/driver_kevent_bytes.h)
  before building PubgExt. Build on your own controlled environment (GitHub Actions/VM) as before.
- The old embedded driver_kevent_bytes.h in this tree still contains the OLD driver bytes;
  you MUST regenerate it after rebuilding the kernel, otherwise you'll ship the old driver.

RISK LABEL
- Surface reduction only. NOT undetectable. Public BYOVD (iqvw64e) is a burned/high-signal vector.
- BE may still block/detect the mapper/vulnerable driver/mapped image/read pattern.
- Use only on accounts/environment you accept losing. Do not assume safety.
