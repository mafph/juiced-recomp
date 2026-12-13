# Juiced Recompiler Project Status

**Last Updated:** 2026-12-12  
**Working Directory:** `C:\Users\Marco\Projects\juiced`

---

## Executive Summary

The project aims to statically recompile **Juiced.exe** (a SecuROM-protected x86 Windows game) into a native x64 DLL using the **pcrecomp** toolchain. The recompiler performs recursive-descent disassembly, lifts x86 instructions to C, and generates a dispatch table for runtime ICALL resolution.

**Current State:** ✅ **Lift completes successfully** (26,544 functions, 27 source files)  
**Blocker:** ❌ **Build fails** — `recomp_0005.c` emits duplicate function definitions (C2371)

---

## What Works

| Component | Status | Details |
|-----------|--------|---------|
| **SecuROM thunk discovery** | ✅ Fixed | 20 explicit thunk seeds added in `translator.py:discover_functions()` (lines 66–88). All 20 thunks at `0x004EE000–0x004EE4BA` discovered with `blocks=1, is_thunk=true, size=5`. |
| **ICALL crash at 0x004EE000** | ✅ Fixed | `0x004EE000` confirmed present in `recomp_dispatch.c` dispatch table. |
| **Lift pipeline** | ✅ Working | `translator.py` → `lift32.py` → generates `recomp_*.c` + `recomp_dispatch.c` + `recomp_funcs.h`. |
| **Function discovery** | ✅ Working | 26,544 functions discovered via recursive descent + explicit seeds. |
| **Chunking (split_size=800)** | ✅ Working | Avoids MSVC C1060 compiler limit (was 1500, reduced to 800). |
| **Dispatch table generation** | ✅ Working | 26,544 entries in `recomp_dispatch.c`, sorted by address. |

---

## What Doesn't Work (Current Blocker)

### **C2371: Duplicate Function Definition in `recomp_0005.c`**

**Error:**
```
recomp_0005.c(1711): error C2371: 'sub_00401420': redefinition; different base types
recomp_0005.c(1908): error C2371: 'sub_00401420': redefinition; different base types
```

**Root Cause:** Three separate `Function` objects discovered for the **same code body** at addresses:
- `0x00401420` (entry_kind="start") — `sub_00401420`
- `0x00401421` (entry_kind="alias") — `sub_00401421` 
- `0x00401422` (entry_kind="alias") — `sub_00401422`

All three span `0x00401420–0x004014E4` and emit **identical C function bodies** (from label `L_00401428` onward).

**Why this happens:**
1. `close_dispatch_targets()` (disasm32.py:1624) adds **alias entries** for branch targets that fall outside a function's clamped extent.
2. `clamp_extents()` (disasm32.py:1708) clamps only against `"start"` entry_kind — **aliases are deliberately allowed to overlap** their host function (by design, see comment at line 1724–1726).
3. `translator.py:generate_recomp_files()` (line 151–160) lifts **every** function in the chunk, including aliases → duplicate C definitions for the same machine code.

**Evidence in `recomp_0005.c`:**
```c
// Lines 1513-1709: sub_00401420 (entry 0x00401420, first insn: push ebx)
void sub_00401420(void) { ... L_00401428: ... }

// Lines 1711-1906: sub_00401421 (entry 0x00401421, first insn: push ebp) — SAME BODY from L_00401428
void sub_00401421(void) { ... L_00401428: ... }

// Lines 1908-2102: sub_00401422 (entry 0x00401422, first insn: nop) — SAME BODY from L_00401428
void sub_00401422(void) { ... L_00401428: ... }
```

---

## What We've Tried

| Attempt | Result | Notes |
|---------|--------|-------|
| **Explicit SecuROM thunk seeds** | ✅ Success | Added 20 addresses to `securom_thunk_slots` in `translator.py`. All thunks discovered and in dispatch table. |
| **Reduce `split_size` from 1500 → 800** | ✅ Success | Fixed C1060 "compiler limit" on `recomp_0010.c`. |
| **Verification logging in `translator.py`** | ✅ Success | Confirmed: all 20 thunks have `blocks=1`; `0x004EE000` in dispatch table = `True`. |
| **Build with MSVC cl.exe** | ❌ Fails | C2371 duplicate definition in `recomp_0005.c`. |
| **Check `juiced_entry_va` symbol** | ❌ Missing | `host.c` expects `extern const uint32_t juiced_entry_va` from `recomp_dispatch.c` — **not generated** by current `translator.py`. |

---

## Key Files & Locations

| File | Purpose | Critical Lines |
|------|---------|----------------|
| `tools/pcrecomp-main/tools/disasm/disasm32.py` | Disassembly, function discovery, clamping | `clamp_extents()` (1708), `close_dispatch_targets()` (1624), `thunk_tables()` (87), `Function` class (213) |
| `tools/pcrecomp-main/tools/lift/translator.py` | Lift orchestration, C emission, dispatch table | `discover_functions()` (47), `generate_recomp_files()` (120), `securom_thunk_slots` (66–88) |
| `tools/pcrecomp-main/tools/lift/lift32.py` | x86→C instruction lifting | `lift_function()` (2603) |
| `src/game/recomp/gen/recomp_0005.c` | **Problem file** — duplicate definitions | Lines 1513, 1711, 1908 |
| `src/game/recomp/gen/recomp_dispatch.c` | Dispatch table (26,544 entries) | Line 6, 26553 |
| `src/runtime/host.c` | Runtime host, calls `juiced_entry_va` | Line 23, 463, 468, 470 |

---

## Proposed Fixes (Not Yet Applied)

### Fix 1: Skip Alias Functions During Lift (Recommended)
In `translator.py:generate_recomp_files()`, filter out `entry_kind == "alias"` before lifting:
```python
for func in chunk:
    if getattr(func, "entry_kind", "start") == "alias":
        continue  # aliases overlap their host; host already emits the body
    # ... lift as normal
```
**Why:** Aliases are dispatch stubs for branch targets — the host function already contains the code. Emitting both creates duplicates.

### Fix 2: Emit Aliases as Tail Calls / Jumps
If aliases need separate dispatch entries (for ICALL resolution), emit them as:
```c
void sub_00401421(void) { RECOMP_TAIL_CALL(sub_00401420); }
```
Requires modifying `lift32.py` to detect alias functions and generate tail-call stubs.

### Fix 3: Deduplicate in `clamp_extents()` / `close_dispatch_targets()`
Modify `clamp_extents()` to also clamp against aliases, or prevent `close_dispatch_targets()` from creating aliases that overlap function starts. **Risky** — aliases are intentional for shared epilogues/switch arms.

### Fix 4: Add `juiced_entry_va` to Dispatch Table
`translator.py` must emit `const uint32_t juiced_entry_va = 0xXXXXXXXX;` in `recomp_dispatch.c` (PE entry point address).

---

## Build Commands

```cmd
# Lift (run from juiced root)
cd tools\pcrecomp-main
python -m tools.lift.translator ..\..\src\game\Juiced.exe -o ..\..\src\recomp\gen

# Build (MSVC Developer Command Prompt)
cd src\recomp\gen
cl /c /O2 /MD recomp_*.c
link /DLL /OUT:juiced_recomp.dll recomp_*.obj
```

---

## Open Questions

1. **Why does `host.c` expect `juiced_entry_va` but `translator.py` doesn't emit it?** — Need to add PE entry point export to dispatch table.
2. **Are aliases ever valid separate functions?** — For shared epilogues, yes; for mid-function branch targets, they're the same code. Need to distinguish.
3. **Does the runtime actually need alias entries in the dispatch table?** — If a `call 0x00401421` exists in original code, the dispatch table needs an entry at that address. But it can tail-call the host.

---

## Next Steps

1. **Apply Fix 1** (skip aliases in lift) — minimal change, should unblock build.
2. **Verify build completes** and DLL loads.
3. **Add `juiced_entry_va`** emission to `translator.py`.
4. **Test runtime** — run game under recompiler host.
5. **If ICALL crashes persist**, investigate missing dispatch entries for alias addresses.

---

## Historical Context (Compressed)

- **ICALL crash at 0x004EE000** — Fixed by explicit SecuROM thunk seeding (20 slots).
- **C1060 compiler limit** — Fixed by reducing `split_size` from 1500 to 800.
- **Jump table handling** — Improved in `disasm32.py` (`table_entries`, `drop_mid_instruction_entries`).
- **Address translation bug** — Fixed in `disasm32.py` VA→RVA conversion for thunks.
- **Multiple build attempts** — File copying between `src/recomp/gen` and `src/game/recomp/gen` directories.

See compressed context blocks `b21`–`b132` for full history.