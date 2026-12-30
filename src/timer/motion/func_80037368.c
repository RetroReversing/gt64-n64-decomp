#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f64 calcDampedDeltaRatio(f64, f64, f64, f64);
extern f64 gDampingFactor2;

/* Damped delta at unit speed: calcDampedDeltaRatio(delta, 0, 1, gDampingFactor2), quartered. Returns 0 when delta is 0. */ f64 func_80037368(f64 delta) {
    f64 result;

    if (delta != 0.0) {
        result = calcDampedDeltaRatio(delta, 0, 1.0, gDampingFactor2) / 4;
    } else {
        result = 0.0f;
    }
    return result;
}

