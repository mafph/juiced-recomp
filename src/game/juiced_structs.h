/* Only what was read directly from lifted code. Meaning is NOT verified.
 *
 * sub_00434C70  obj+0x10..0x1C u32[4] colour, obj+0x20..0x2C float[4] alpha
 * sub_0048EED0  obj+0xA8 float total;  [[[0x75DC74]+0x80]+4]+0x4E8 int total
 * sub_004895D0  obj+0x278 float[3] accumulator
 */
#ifndef JUICED_STRUCTS_H
#define JUICED_STRUCTS_H
#define JUICED_VA_ALPHA_SCALE 0x006FE848u  /* float constant, probably 1/255 */
#define JUICED_VA_GAME_PTR    0x0075DC74u
#endif
