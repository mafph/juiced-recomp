# Juiced Patches for `tools/pcrecomp-main/runtime/native32/native32.c`

Because `tools/pcrecomp-main/` is excluded in `.gitignore`, the three modifications made to `tools/pcrecomp-main/runtime/native32/native32.c` are documented here for full reproducibility:

1. **Recursive `g_mach` release in `native_bridge()` (fixes infinite loading deadlock):**
   - Replace `mach_leave();` before `SetLastError(guest_error);` with:
     ```c
     int mach_depth = mach_release();
     ```
   - Replace `mach_enter();` after `DWORD last_error = GetLastError();` with:
     ```c
     mach_reacquire(mach_depth);
     ```
2. **Increase `MAX_REPLACE` from `256` to `2048`:**
   - Allows registering all `securom_pushret_fix.h` overrides + `src/game/` hooks.
3. **Binary search for `g_replace[]` in `native32_replace()` and `recomp_lookup()`:**
   - `native32_replace()` inserts entries sorted by `va`.
   - `recomp_lookup()` uses binary search instead of a linear scan on every indirect call.
