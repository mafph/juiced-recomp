# Juiced Recompilation â€“ Handoff

**Last Updated:** 2026-12-12  
**Working Directory:** `C:\Users\Marco\Projects\juiced`

---

## 1. Current State

- **Windows (`native32`):**
  - `build/juiced.exe` compiles and links cleanly (`70/70` steps, `GEN_OPT=/O1`, `RECOMP_MEM_BASE=0`, `/Z7`, `amd64_x86`), but Windows relocates `juiced.exe` into `0x00400000..0x00C40000` despite `DYNAMIC_BASE` (`0x0040`) being off in PE headers (`DLL characteristics = 8100`) and Mandatory ASLR disabled.
- **WSL (`win32hle`):**
  - [build_wsl.sh](file:///c:/Users/Marco/Projects/juiced/build_wsl.sh) + [src/runtime/host_win32hle.c](file:///c:/Users/Marco/Projects/juiced/src/runtime/host_win32hle.c) build `build_wsl/juiced_hle` incrementally in ~11s (`-O0`, parallel `xargs`).
  - `src/Juiced.exe` maps at `0x00400000` (`span 0xC7F000`), binds **212 imports (0 unresolved)**, and boots `0x005CAF56`.
  - **Fixes applied in `win32hle`:**
    - [kernel32.c](file:///c:/Users/Marco/Projects/juiced/tools/pcrecomp-main/runtime/win32hle/kernel32.c#L524-L527): Fixed `k_FlsAlloc` `stdcall` arg count (`RET(..., 1)` instead of `0`), which fixed the `-4` stack shift in `sub_005CD0BB` that was corrupting `g_edi`.
    - [kernel32.c](file:///c:/Users/Marco/Projects/juiced/tools/pcrecomp-main/runtime/win32hle/kernel32.c): Added `SetThreadAffinityMask` (`RET(1, 2)`).
    - [user32.c](file:///c:/Users/Marco/Projects/juiced/tools/pcrecomp-main/runtime/win32hle/user32.c): Added `SystemParametersInfoA` (`RET(1, 4)`).
    - [host_win32hle.c](file:///c:/Users/Marco/Projects/juiced/src/runtime/host_win32hle.c): Added SecuROM stubs `0x01057370` (`CRITICAL_SECTION` init), `0x01066160` (buffer grow), `0x0105FCC0` (`stdcall` 1 arg), `0x0105EA90` (`stdcall` 1 arg), and `securom_stub` returning `0`.
    - [advapi32.c](file:///c:/Users/Marco/Projects/juiced/tools/pcrecomp-main/runtime/win32hle/advapi32.c) & [win32hle.h](file:///c:/Users/Marco/Projects/juiced/tools/pcrecomp-main/runtime/win32hle/win32hle.h): Added `hle_reg_set_binary`.
    - [host_win32hle.c](file:///c:/Users/Marco/Projects/juiced/src/runtime/host_win32hle.c): Seeded `HKCU\Software\THQ\Juiced` (including `Adapter` GUID), added `MessageBoxW`, `GetMonitorInfoA`, `IDirect3D9` (`IDirect3D9::*`), `IDirect3DDevice9` (119-slot vtable), `IDirect3DSurface9`, `IDirect3DTexture9`, `IDirect3DCubeTexture9`, `IDirect3DBuffer9`, and `IDirect3DQuery9` COM stubs.
  - **Current Milestone / Blocker:** `CreateQuery` (slot 118) now returns `IDirect3DQuery9`. Juiced reaches `D3DXCompileShader` (`sub_005DD2C1`, called from `sub_0051B120`) after two calls to SecuROM stub `0x01060F30`, and hits `SIGSEGV` in `sub_006359F7` (`MEM32(edi + 0x2C) == 0`, `ebx = 0`). Also note: `IDirect3DDevice9` in `win32hle` is currently a stub (no D3D9-to-SDL2/GL renderer yet).

---

## 2. Root Cause Findings

### A. Build Fixes Applied
1. **`C1902` (PDB manager / `mspdbsrv.exe`) on `recomp_0010.c`:**
   - Fixed in [CMakeLists.txt](file:///c:/Users/Marco/Projects/juiced/CMakeLists.txt#L14-L17) by setting `CMP0141` to `NEW` and `CMAKE_MSVC_DEBUG_INFORMATION_FORMAT` to `Embedded` (`/Z7` instead of `/Zi` + `/FS`).
2. **32-bit host compiler (`Hostx86`):**
   - Updated [build_configure.bat](file:///c:/Users/Marco/Projects/juiced/build_configure.bat) and [build_build.bat](file:///c:/Users/Marco/Projects/juiced/build_build.bat) from `vcvarsall.bat x86` to `vcvarsall.bat amd64_x86`.
3. **Prototype optimization:**
   - `GEN_OPT` in [CMakeLists.txt](file:///c:/Users/Marco/Projects/juiced/CMakeLists.txt#L54) set to `/O1` for faster prototyping (switch back to `/O2` for release).

### B. Runtime Mapping Blocker (`0x00400000` vs `0x10000000`)
- Added `native32_hold_image(exe_full, JUICED_IMAGE_BASE);` in [host.c](file:///c:/Users/Marco/Projects/juiced/src/runtime/host.c#L447).
- **At `0x00400000` (`RECOMP_MEM_BASE=0`):**
  - `VirtualQueryEx` diagnostics added in [native32.c](file:///c:/Users/Marco/Projects/juiced/tools/pcrecomp-main/runtime/native32/native32.c#L473-L481) show that `juiced.exe` itself (`type=0x1000000` / `MEM_IMAGE`, `size=0x773a000`) is relocated by Windows to random low addresses (`0x00500000`, `0x00700000`, `0x00C40000`, etc.) even with `/BASE:0x60000000 /DYNAMICBASE:NO` and Mandatory ASLR disabled.
  - Using `/FIXED` (stripping `.reloc`) fails to launch with `STATUS_ILLEGAL_DLL_RELOCATION` (`Illegales Verschieben einer System-DLL`) at both `0x60000000` and `0x30000000`.
- **At `0x10000000` (`RECOMP_MEM_BASE=0x10000000`):**
  - Dry run (`.\build\juiced.exe`) succeeds: `mapped src\Juiced.exe: 0x10000000-0x10C7F000`, `191 native, 21 shimmed, 0 unresolved`.
  - `--run` crashes immediately with `0xC0000005` (`write of 0x2210FF5C`, `esp=1210FF5C`) because `native32.c` assumes `RECOMP_MEM_BASE=0` (host pointers for `g_esp` and all Win32 API return values).

---

## 3. Modified Files

- [CMakeLists.txt](file:///c:/Users/Marco/Projects/juiced/CMakeLists.txt)
- [build_configure.bat](file:///c:/Users/Marco/Projects/juiced/build_configure.bat)
- [build_build.bat](file:///c:/Users/Marco/Projects/juiced/build_build.bat)
- [src/runtime/host.c](file:///c:/Users/Marco/Projects/juiced/src/runtime/host.c)
- [tools/pcrecomp-main/runtime/native32/native32.c](file:///c:/Users/Marco/Projects/juiced/tools/pcrecomp-main/runtime/native32/native32.c) (`[native32-diag]` logging)

---

## 4. Next Steps

1. Investigate why Windows relocates `juiced.exe` into `0x00400000..0x00C40000` despite `/DYNAMICBASE:NO` and Mandatory ASLR off (e.g., `0x60000000..0x68B24FFF` colliding with a WOW64/system DLL, or testing `/BASE:0x20000000` / `/BASE:0x40000000` with `/FIXED:NO`).
2. Alternatively, if `0x00400000` cannot be kept free on this Windows setup, switch to `win32hle` (which supports `RECOMP_MEM_BASE != 0`) or adapt `native32` for non-zero `RECOMP_MEM_BASE`.

## 5. Update 2026-12-13 (native32 laeuft bis Spielschleife)
- Windows native32 bootet: D3D9, DInput, Shader, Audio-Init OK. Start: `build\juiced.exe --run --windowed --game C:\MeineProgramme\manuell\spiele\Juiced --watchdog 90`
- Fix: 17 SecuROM push/xchg+ret Thunks (Lifter machte normales ret) -> gen_securom_fix.py erzeugt src/runtime/securom_pushret_fix.h (100 nachgelieferte .text-Funktionen, native32_replace, MAX_REPLACE=2048).
- Fix: Bink-Shims entfernt, binkw32.dll aus Spielordner vorgeladen.
- OFFEN: Nach 'audio\music\music' haengt Hauptfenster 'Juiced' (nicht reagierend, unsichtbar); Thread in sub_0051CBA0 (Sleep(10)-Warteschleife auf [0x75E73C]/Liste ebx+0xC). Naechster Schritt: pruefen welcher Thread/Event nie signalisiert wird (--native-trace, CreateThread-Log NATIVE32_LOG_THREADS=1).

## 6. Update 2026-12-13 (mach_release/mach_reacquire Fix)
- **Root Cause des Infinite-Loading-Deadlocks:** Wenn ein Gast-Thread über `gen_bridge()` nativen SecuROM-Code betrat und dieser per Callback (`cb_run`) zurück in gelifteten Code sprang, stieg `m->depth` / `g_mach`-Rekursionstiefe auf 2. `native_bridge()` rief beim `Sleep(10)` nur einmal `mach_leave()` auf, sodass Thread 2 `g_mach` während des Schlafens behielt und den Hauptthread (`sub_0046B43D`) blockierte.
- **Fix:** In [native32.c](file:///c:/Users/Marco/Projects/juiced/tools/pcrecomp-main/runtime/native32/native32.c) `native_bridge()` nutzt nun `int mach_depth = mach_release();` und `mach_reacquire(mach_depth);`. Zusätzlich in [host.c](file:///c:/Users/Marco/Projects/juiced/src/runtime/host.c) `SendMessageTimeoutA` statt `GetWindowTextA` im Watchdog.
- **Ergebnis:** `juiced.exe` baut sauber, Hauptfenster `Juiced` läuft mit `Responding = True` und ~33,9s CPU-Aktivität statt bei 11s im Deadlock zu hängen.
