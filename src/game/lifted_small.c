/* Readable replacements for small lifted functions. Each one was compared with
 * the lifted original (tools/test_lifted_small). Names say what the code DOES;
 * what the objects ARE in the game is not verified.
 *
 * Registers: these use custom (compiler-chosen) conventions, so the values the
 * original leaves in eax/ecx/edx are reproduced too. */
#include <string.h>
#include "juiced_hook.h"
#include "juiced_structs.h"

static float ldf(uint32_t va) { uint32_t u = MEM32(va); float f; memcpy(&f, &u, 4); return f; }
static void  stf(uint32_t va, float f) { uint32_t u; memcpy(&u, &f, 4); MEM32(va) = u; }

/* eax = object, one stack arg (ARGB colour), ret 4.
 * Stores the colour four times and its alpha byte four times as float.
 * (Looks like "set the colour of a quad's 4 corners".) */
JUICED_HOOK(00434C70)
{
    const uint32_t obj = g_eax;
    const uint32_t color = JUICED_ARG(0);
    const uint32_t alpha = color >> 24;
    const float alpha_f = (float)((double)alpha * (double)ldf(JUICED_VA_ALPHA_SCALE));

    for (int i = 0; i < 4; i++) MEM32(obj + 0x10 + 4 * i) = color;
    for (int i = 0; i < 4; i++) stf(obj + 0x20 + 4 * i, alpha_f);

    g_ecx = alpha;
    g_edx = alpha;
    g_esp += 8;
}

/* eax = object, one stack arg (float), ret 4.
 * Adds the amount to a float on the object and to an integer total reached
 * through a global; the total is truncated toward zero. */
JUICED_HOOK(0048EED0)
{
    const float amount = ldf(g_esp + 4);
    const uint32_t obj = g_eax;
    stf(obj + 0xA8, (float)((double)amount + (double)ldf(obj + 0xA8)));

    const uint32_t root = MEM32(JUICED_VA_GAME_PTR);
    const uint32_t owner = MEM32(MEM32(root + 0x80) + 4);
    const double sum = (double)(int32_t)MEM32(owner + 0x4E8) + (double)amount;
    /* x87 fistp stores 0x80000000 for NaN and out-of-range values */
    MEM32(owner + 0x4E8) = (sum > -2147483649.0 && sum < 2147483648.0)
                               ? (uint32_t)(int32_t)sum : 0x80000000u;

    g_eax = (uint32_t)g_fpu_cw | 0x0C00u;   /* leftover of the rounding switch */
    g_ecx = g_eax;   /* "pop ecx" reads the scratch slot, not the old ecx */
    g_esp += 8;
}

/* eax = object, ecx = float[3], plain ret.  object.vec_278 += *ecx */
JUICED_HOOK(004895D0)
{
    for (uint32_t i = 0; i < 3; i++) {
        const uint32_t dst = g_eax + 0x278 + 4 * i;
        stf(dst, (float)((double)ldf(dst) + (double)ldf(g_ecx + 4 * i)));
    }
    g_esp += 4;
}
