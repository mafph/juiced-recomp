# Juiced Static Recompilation - State Summary

## Project Overview
Static recompilation of NFS Underground 2 / Juiced (SecuROM protected) using pcrecomp framework.

## Current State (as of 2026-12-09)

### Environment
- **WSL**: Ubuntu-2026-11-07 imported and working
- **Ghidra**: 12.1.4 at `C:\Users\Marco\Projects\juiced\tools\ghidra\ghidra_12.1.4_PUBLIC`
- **pcrecomp**: `C:\Users\Marco\Projects\juiced\tools\pcrecomp-main`
- **Source**: `C:\Users\Marco\Projects\juiced\src\Juiced.exe`

### Completed Work

#### 1. Ghidra Analysis
- Project: `Juiced_1214` at `C:\Users\Marco\Projects\juiced\tools\ghidra\ghidra_project\Juiced_1214`
- Full auto-analysis completed (130s, OOM in X86Analyzer but completed)
- ImportJuicedAnalysis.java applied: 353 functions renamed, 379 fnptr bookmarks

#### 2. SecuROM Crashes Fixed
- **ITAIL crash at 0x01057370**: Fixed in `native32.c:1085` - added `&& !native32_is_generated(va)` to `recomp_lookup_import` early-return condition
- **Callback crash (null write in sub_0059AC60)**: Fixed in `native32.c:1970-1980` - removed `gen_kind==2` guard, always save host regs for callback entry
- **ICALL crash at 0x004EE000**: PERSISTS - "Windows called guest 0x004EE000, which is not lifted"

#### 3. Function Discovery (disasm32.py)
- **Root cause of hangs**: `find_branch_targets()` scanned ALL `is_code=True` sections including `.securom` (VA 0x00C4C000) → 29,972 false positive call targets in obfuscated code
- **Fix applied**: `_code_sections` filter at line 326 changed to only first `.text` section (VA 0x1000)
- **Thunk detection fix** (lines 617-628, 1054-1055): When first instruction is unconditional jump, don't follow target as block leader
- **Successful discovery**: 26,546 functions found in 463.4s (6 rounds), 60+ thunks detected

#### 4. Mixed SecuROM Thunk Table at 0x004EE000
- 20 E9 jmp slots (5 bytes each) at 0x004EE000-0x004EE06D
- NOT consecutive - interleaved with garbage/non-E9 bytes
- `thunk_tables()` requires 16 consecutive E9 → correctly rejects this mixed table
- Only 4 of 20 slots detected during discovery: 0x4EE000, 0x4EE005, 0x4EE032, 0x4EE037
- **Manual fix**: Added 16 missing slots to `functions_new.json`

#### 5. Re-lift & Build
- Re-lift with 26,560 functions (including 16 manual thunks): completed in 498.3s
- 27 source files generated in `src/game/recomp/gen`
- Build completed successfully (71 objects, only warnings in native32.c)

### Current Blocker
**ICALL crash at 0x004EE000 persists** despite thunk being in functions_new.json and marked `is_thunk=true`.

The crash occurs in lifted `sub_004ED0E0` which makes an indirect call to 0x004EE000. The thunk exists in the function catalog but is not being resolved in the dispatch table during lift.

### Files to Review
1. `tools/pcrecomp-main/tools/disasm/disasm32.py` - Function discovery & thunk detection
2. `tools/pcrecomp-main/tools/translator.py` - Lifting pipeline
3. `tools/pcrecomp-main/runtime/native32/native32.c` - Runtime, callback handling, ICALL resolution
4. `tools/pcrecomp-main/functions_new.json` - Function catalog (26,560 entries)
5. `src/game/recomp/gen/recomp_dispatch.c` - Generated dispatch table

### Next Steps to Investigate
1. Check if thunks are being added to dispatch table during lift (translator.py)
2. Verify `recomp_dispatch.c` contains entries for 0x004EE000 thunk slots
3. Check ICALL resolution logic in `native32.c` for thunk handling
4. Ensure thunk targets are properly resolved (they jump to SecuROM code at 0x0105xxxx/0x0106xxxx)

### Commands to Resume Work
```bash
# Re-lift (already done, but if needed):
cd C:\Users\Marco\Projects\juiced\tools\pcrecomp-main
python -m tools "C:\Users\Marco\Projects\juiced\src\Juiced.exe" --functions-json functions_new.json --all

# Build:
cd C:\Users\Marco\Projects\juiced
build.cmd

# Test:
.\build\juiced.exe --run --callbacks --native-trace
```