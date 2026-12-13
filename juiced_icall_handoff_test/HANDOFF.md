# Juiced ICALL Crash Handoff Package

## Problem Summary
The game crashes with "ICALL: unresolved VA 0x006C75B0 from 0x005CCADF" and "ICALL: unresolved VA 0x006C73C0 from 0x005CCADF" when running the recompiled host.

## Investigation Results

### What Works
- Built with `--all`: lifted 25,315 functions, 0 errors
- Dispatch table (`recomp_dispatch.c`) is properly sorted with 25,315 entries
- Both crash VAs (0x006C73C0, 0x006C75B0) ARE present in the dispatch table at indices 25161 and 25182
- Both have lifted code in `recomp_0062.c`

### Root Cause Hypothesis
The ICALL at 0x005CCB49 (in `sub_005CCADF`) does `RECOMP_ICALL(eax)` where `eax` comes from a jump table lookup. The jump table at 0x6C9198 contains function pointers like 0x006CAA88, 0x006CAA80, 0x006CAA64, 0x006CAB64 — **these are NOT in the dispatch table**.

However, the actual crash VAs (0x006C75B0, 0x006C73C0) ARE in the dispatch table. The issue is likely in `recomp_resolve` / `dispatch_find` failing for addresses that ARE in the table.

### Key Code Path
```
RECOMP_ICALL(eax) 
  → RECOMP_RESOLVE_SITE(va) 
    → recomp_resolve(va)
      → recomp_lookup(va)
        → if (native_module_at(va)) return NULL;  // <-- SUSPECT
        → dispatch_find(va)
```

### Suspect: `native_module_at()` 
In `native32.c:330-335`:
```c
static int native_module_at(uint32_t va) {
    for (int i = 0; i < g_mod_n; i++)
        if (g_mods[i].native && va >= g_mods[i].base && va < g_mods[i].base + g_mods[i].span)
            return !lifted_in_native(va);
    return 0;
}
```

If the crash VAs fall in a module marked as `native=true`, `recomp_lookup` returns NULL and the ICALL fails.

The host calls `native32_map()` once for the main EXE at 0x00400000. The module is NOT marked native initially. But `securom_native()` calls `native32_add_generated(SECUROM_LO, hi - SECUROM_LO)` for 0x7A8000+.

**Need to verify**: Are 0x006C73C0 / 0x006C75B0 inside a module range that got marked native?

## Files to Examine Next

### 1. Check module ranges at runtime
Add debug to `host.c` after `native32_map`:
```c
for (int i = 0; i < g_mod_n; i++) {
    printf("Module %d: %s base=0x%08X span=0x%X native=%d\n", 
           i, g_mods[i].name, g_mods[i].base, g_mods[i].span, g_mods[i].native);
}
```

### 2. Check if crash VAs are in "generated" ranges
The `native32_is_generated()` check in `recomp_lookup_import` (line 1085) also affects resolution.

### 3. Verify `lifted_in_native` array
`native32_lift_in_native()` is never called in the host — but if it were, it would add VAs to `g_lin` array which `lifted_in_native()` checks.

## Handoff Package Contents

```
juiced_icall_handoff/
├── HANDOFF.md                    # This file
├── src/runtime/host.c            # Host entry point
├── src/recomp/gen/recomp_dispatch.c  # Dispatch table (verify crash VAs present)
├── src/recomp/gen/recomp_0062.c      # Lifted code for crash VAs
├── tools/pcrecomp-main/runtime/native32/native32.c  # Core resolution logic
├── work/functions.json           # Function database (25315 entries)
└── check_dispatch_sorted.py      # Verification script
```

## Next Steps

1. **Run with debug logging**: Add `--native-trace --callbacks` to see what's happening
2. **Check module native flag**: Print `g_mods` array after `native32_map`
3. **Verify generated ranges**: Print `g_gen` array after `securom_native()`
4. **Test hypothesis**: If crash VAs are in a native module range, either:
   - Don't mark that range as native, OR
   - Call `native32_lift_in_native()` for those specific VAs

## Build Commands
```bash
cd C:\Users\Marco\Projects\juiced
# Build lifted code
python tools/pcrecomp-main/tools/lift/run_lift.py --all -o src/recomp/gen

# Build host (MSVC x86)
cmake -B build -A Win32 -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release

# Run
build/Release/juiced.exe --run --native-trace --callbacks
```