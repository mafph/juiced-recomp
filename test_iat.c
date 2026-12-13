#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include "tools/pcrecomp-main/runtime/win32hle/win32hle.h"
#include "tools/pcrecomp-main/runtime/win32hle/host.h"
#include "tools/pcrecomp-main/runtime/win32hle/pe_loader.h"

int main() {
    recomp_host_init();
    int rc = recomp_host_boot_permissive("src/Juiced.exe");
    if (rc) return rc;
    
    // Check IAT entry for GetModuleHandleA
    uint32_t iat_va = 0x002C916C;
    uint32_t *iat_entry = (uint32_t *)hle_ptr(iat_va);
    printf("IAT entry at 0x%08X = 0x%08X\n", iat_va, *iat_entry);
    
    // Check if it's a shim VA (SHIM_BASE = 0x7F000000, SHIM_STEP = 16)
    if (*iat_entry >= 0x7F000000 && *iat_entry < 0x7F000000 + 1024*16) {
        printf("IAT entry is a shim VA!\n");
        const char *name = hle_name(*iat_entry);
        printf("Shim name: %s\n", name ? name : "NULL");
    } else {
        printf("IAT entry is NOT a shim VA (expected range 0x7F000000-0x7F004000)\n");
    }
    
    return 0;
}