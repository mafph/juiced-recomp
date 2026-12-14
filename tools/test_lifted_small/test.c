#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include "recomp_types.h"
#include "recomp_funcs.h"
void sub_00434C70__orig(void); void sub_0048EED0__orig(void); void sub_004895D0__orig(void);

RECOMP_HOSTDATA uint32_t g_eax, g_ecx, g_edx, g_esp, g_ebx, g_esi, g_edi, g_ebp;
RECOMP_HOSTDATA double g_st[8]; RECOMP_HOSTDATA int g_fp_top; RECOMP_HOSTDATA uint16_t g_fpu_cw = 0x027F; RECOMP_HOSTDATA uint32_t g_cur_func;
#define OBJ 0x700000u
#define VEC 0x701000u
#define OWN 0x702000u
#define STK 0x703000u
#define LO  0x6F0000u
#define LEN 0x80000u
static uint8_t before[LEN], after[LEN];

static uint32_t rnd(void) { return ((uint32_t)rand() << 17) ^ (uint32_t)rand(); }
static uint32_t rndf(void) { float f = (rand() % 200001 - 100000) / 37.0f; uint32_t u; memcpy(&u, &f, 4); return u; }

int main(void) {
    if (mmap((void*)(uintptr_t)LO, LEN, PROT_READ | PROT_WRITE,
             MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED_NOREPLACE, -1, 0) == MAP_FAILED) { perror("mmap"); return 2; }
    struct { const char* n; void (*o)(void); void (*g)(void); } t[] = {
        {"00434C70", sub_00434C70__orig, sub_00434C70},
        {"0048EED0", sub_0048EED0__orig, sub_0048EED0},
        {"004895D0", sub_004895D0__orig, sub_004895D0}};
    int bad = 0;
    for (int k = 0; k < 3; k++) {
        int fail = 0;
        for (int i = 0; i < 20000; i++) {
            float s = 1.0f / 255.0f; memcpy((void*)(uintptr_t)0x6FE848, &s, 4);
            MEM32(0x75DC74) = OWN; MEM32(OWN + 0x80) = OWN + 0x100; MEM32(OWN + 0x104) = OWN + 0x200;
            MEM32(OWN + 0x200 + 0x4E8) = (i % 100) ? rnd() % 1000000 : rnd();
            MEM32(OBJ + 0xA8) = rndf();
            for (int j = 0; j < 3; j++) { MEM32(OBJ + 0x278 + 4*j) = rndf(); MEM32(VEC + 4*j) = rndf(); }
            MEM32(STK) = 0; MEM32(STK + 4) = k == 0 ? rnd() : rndf();
            memcpy(before, (void*)(uintptr_t)LO, LEN);
            uint32_t r[2][8];
            for (int v = 0; v < 2; v++) {
                memcpy((void*)(uintptr_t)LO, before, LEN);
                g_eax = OBJ; g_ecx = VEC; g_edx = 3; g_ebx = 4; g_esi = 5; g_edi = 6; g_ebp = 7; g_esp = STK;
                (v ? t[k].g : t[k].o)();
                uint32_t now[8] = {g_eax, g_ecx, g_edx, g_ebx, g_esi, g_edi, g_ebp, g_esp};
                memcpy(r[v], now, sizeof now);
                /* the original scribbles on dead stack slots; ignore those */
                memset((void*)(uintptr_t)(STK - 16), 0, 32);
                if (!v) memcpy(after, (void*)(uintptr_t)LO, LEN);
            }
            if (memcmp(r[0], r[1], sizeof r[0]) || memcmp(after, (void*)(uintptr_t)LO, LEN)) fail++;
        }
        printf("sub_%s: %d mismatches in 20000 runs\n", t[k].n, fail);
        bad += fail;
    }
    return bad != 0;
}
