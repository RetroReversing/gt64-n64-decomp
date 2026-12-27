#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    f64 x;
    u8 pad10[8];
    f64 y;
    u8 pad20[0x34];
    s16 nearest;
} NearestTrackPoint;
s16 func_800201F8(s16 *, f64, f64);
s16 func_800206B0(NearestTrackPoint *arg0) {
    return func_800201F8(&arg0->nearest, arg0->x, arg0->y);
}

