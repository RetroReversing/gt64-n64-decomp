#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u32 w[32];
} Block80;

f32 cosRadians(f32);
f32 sinRadians(f32);
extern Block80 gRotMatrix;
extern f64 gRotCos;
extern f64 gRotSin;
extern f64 gRotNegSin;

/* Stores cos and sin of angle into the rotation block, copies that block to scratch and then to dst, and returns dst. */
s32 func_80031454(s32 dst, f32 angle, s32 scratch) {
    gRotCos = (f64) cosRadians(angle);
    gRotSin = (f64) sinRadians(angle);
    gRotNegSin = (f64) -sinRadians(angle);
    *(f64 *)((s8 *)&gRotMatrix + 0x50) = (f64) cosRadians(angle);
    *(Block80 *)scratch = gRotMatrix;
    *(Block80 *)dst = *(Block80 *)scratch;
    return dst;
}
