#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike gfxSetupSceneState (81% similar) by autopilot; 985 with the settings that one is built with: ido-7.1 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712 */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK D_67910;
extern M2C_UNK D_67938;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gGfxDlWritePtr;

extern char D_00067828[];
extern int gEventTimerGfxPending;
/* Emits the event timer's display list setup: a segment base and a shared list, plus a one-time list when the pending flag is set, then the timer's own list. */ void func_8000907C(void) {
    int *__base_D_8006697C;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 *temp_v1_3;

    gRawWords(gGfxDlWritePtr++, 0xBC000006, 0);
    gRawWords(gGfxDlWritePtr++, 0x06000000, &D_67938);

__base_D_8006697C = &gEventTimerGfxPending;
    if ((*__base_D_8006697C) != 0) {
 Gfx *_g = gGfxDlWritePtr++;
_g->words.w1 = (unsigned int) (&D_00067828);
 _g->words.w0 = 0x6000000;
(*__base_D_8006697C) = 0;

 }
    gRawWords(gGfxDlWritePtr++, 0x06000000, &D_67910);
}

