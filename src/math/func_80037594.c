#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Divides value by divisor, then by scale, returning 0 whenever either divisor is zero. */ f64 func_80037594(f64 value, f64 divisor, f64 scale) {
    f64 ret;
    if (divisor == 0.0) {
        ret = 0.0;
    } else {
        ret = value / divisor;
    }
    if (scale == 0.0) {
        ret = 0.0;
    } else {
        ret = ret / scale;
    }
    return ret;
}

