#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80031454 (100% similar) by autopilot */
typedef struct {
    u32 w[32];
} Block80;

f32 cosRadians(f32);
f32 sinRadians(f32);
extern f64 gLastRotCos;
extern f64 gRotMatrixSin;
extern f64 gRotationNegSin;

/* Builds a rotation from the angle (radians) into a shared scratch block, copies it to scratch,
 * then to out, and returns out. */
s32 func_80031684(s32 out, f32 angle, s32 scratch) {
    do { gLastRotCos = (f64) cosRadians(angle); } while (0);
    gRotMatrixSin = (f64) sinRadians(angle);
    gRotationNegSin = (f64) -sinRadians(angle);
    *(f64 *)((s8 *)&(*(Block80 *) &gLastRotCos) + 0x28) = (f64) cosRadians(angle);
    *(Block80 *)scratch = (*(Block80 *) &gLastRotCos);
    *(Block80 *)out = *(Block80 *)scratch;
    return out;
}

