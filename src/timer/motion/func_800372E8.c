#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f64 calcDampedDeltaRatio(f64, f64, f64, f64);
extern f64 gDampingFactor;

/* Scales a per-frame delta by gDampedDeltaGain / (1 + gDampingFactor) / speed, quartered. Returns 0 when delta is 0. */ f64 func_800372E8(f64 delta, f64 speed) {
    f64 result;

    if (delta != 0.0) {
        result = calcDampedDeltaRatio(delta, 0.0, speed, gDampingFactor) / 4;
    } else {
        result = 0.0;
    }
    return result;
}

