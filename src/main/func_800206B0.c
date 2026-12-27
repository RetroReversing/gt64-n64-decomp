#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to func_80020674 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[8];
    f64 x;
    u8 pad10[8];
    f64 y;
    u8 pad20[0x34];
    s16 nearest;
} NearestTrackPoint;

s16 func_800201F8(s16 *, f64, f64);

void func_800206B0(NearestTrackPoint *arg0) {
    func_800201F8(&arg0->nearest, arg0->x, arg0->y);
}
