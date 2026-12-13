# Juiced Recompilation – Handoff

**Last Updated:** 2026-12-12  
**Working Directory:** `C:\Users\Marco\Projects\juiced`

---

## 1. Current State

- **Windows (`native32`):**
  - `build/juiced.exe` compiles and links cleanly (`70/70` steps, `GEN_OPT=/O1`, `RECOMP_MEM_BASE=0`, `/Z7`, `amd64_x86`), but Windows relocates `juiced.exe` into `0x00400000..0x00C40000` despite `DYNAMIC_BASE` (`0x0040`) being off in PE headers (`DLL characteristics = 8100`) and Mandatory ASLR disabled.
- **WSL (`win32hle`):**
  - [build_wsl.sh](file:///c:/Users/Marco/Projects/juiced/build_wsl.sh) + [src/runtime/host_win32hle.c](file:///c:/Users/Marco/Projects/juiced/src/runtime/host_win32hle.c) build `build_wsl/juiced_hle` incrementally in ~11s (`-O0`, parallel `xargs`).
  - `src/Juiced.exe` maps at `0x00400000` (`span 0xC7F000`), binds **212 imports (0 unresolved)**, and boots `0x005CAF56`.
  - **SecuROM stubs in `host_win32hle.c`:**
    - `0x01057370`: lazy `CRITICAL_SECTION` init (`hle_va(hle_alloc(24))` into `MEM32(g_ecx)`).
    - `0x01066160`: buffer grow/realloc (`MEM32(g_ebx + 0/4/8)`, `g_esp += 8`).
  - **Current Blocker:** `ICALL: unresolved VA 0x00000000 from 0x005CAF56` (after `0x0105B1A0` CRT calls). `gdb` backtrace confirms `#0 sub_005A3680 ()`, `#1 sub_005CAF56 ()`: `RECOMP_ICALL(edi)` at `0x005CB0D2` (`recomp_0037.c:30521`) is called with `edi == 0`, then `sub_005CAF56` calls `sub_005A3680` (`exit`), which segfaults.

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
