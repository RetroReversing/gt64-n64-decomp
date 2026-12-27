#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 func_80050070(f32);

f32 func_800298B8(f64 arg0, f64 arg1, f64 arg4, f64 arg7, f32 arg8) {
    f32 ret;
    f32 dx;
    f32 dy;
    f32 dist;

    dx = (f32) (arg4 - arg0);
    dy = (f32) (arg7 - arg1);
    dist = func_80050070((dx * dx) + (dy * dy));
    ret = arg8 - dist;
    if (dist < arg8) {
        return ret;
    }
    return 0.0f;
}

