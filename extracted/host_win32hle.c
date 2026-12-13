#include <stdio.h>
#include <string.h>
#include "win32hle.h"
#include "host.h"

static void securom_01057370(void) {
    if (g_ecx && MEM32(g_ecx) == 0) {
        MEM32(g_ecx) = hle_va(hle_alloc(24));
    }
    g_eax = 1;
    g_esp += 4;
}

static void securom_01066160(void) {
    uint32_t req = MEM32(g_esp + 4);
    uint32_t sz = (req < 4096u) ? 4096u : req;
    if (g_ebx) {
        uint32_t old_buf = MEM32(g_ebx + 0);
        uint32_t old_cur = MEM32(g_ebx + 4);
        uint32_t used = (old_buf && old_cur >= old_buf) ? (old_cur - old_buf) : 0;
        uint8_t *nb = (uint8_t *)hle_alloc(sz);
        if (nb && old_buf && used > 0 && used <= sz) {
            memcpy(nb, hle_ptr(old_buf), used);
        }
        uint32_t nva = hle_va(nb);
        MEM32(g_ebx + 0) = nva;
        MEM32(g_ebx + 4) = nva + used;
        MEM32(g_ebx + 8) = nva + sz;
    }
    g_eax = 1;
    g_esp += 8;
}

static void securom_stub(void) {
    g_eax = 1;
    g_esp += 4;
}

recomp_func_t recomp_lookup_manual(uint32_t va) {
    if (va == 0x01057370u) {
        return securom_01057370;
    }
    if (va == 0x01066160u) {
        return securom_01066160;
    }
    if (va >= 0x007A8000u && va < 0x01080000u) {
        fprintf(stderr, "[juiced-hle] securom stub 0x%08X\n", va);
        return securom_stub;
    }
    return NULL;
}

int main(int argc, char **argv) {
    const char *exe = (argc >= 2) ? argv[1] : "src/Juiced.exe";
    win32hle_trace = 0;
    recomp_host_init();
    if (recomp_host_boot_permissive(exe) != 0) {
        fprintf(stderr, "[juiced-hle] failed to boot %s\n", exe);
        return 1;
    }
    uint32_t rc = recomp_host_run();
    fprintf(stderr, "[juiced-hle] entry returned 0x%08X (%u)\n", rc, rc);
    return (int)rc;
}
