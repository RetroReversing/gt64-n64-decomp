#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern f32 gCurveFactorTable[];
extern f32 gCurveSaturatedFactor;
extern f64 lerpPeriodic(f64, f64, f64, f64);

/* Scales a value by a curve factor: interpolates between table entries for values under 400, otherwise uses the table's last value. */ f64 func_80030024(f64 scale, f64 value) {
    f64 curveFactor;
    s32 segment;
    f64 from;
    f64 to;
    f32 *pair;

    segment = (s32)(value / 10.0);
    if (segment < 40) {
        pair = gCurveFactorTable + segment;
        from = pair[0];
        to = pair[1];
        curveFactor = lerpPeriodic(from, to, value, 10.0f);
    } else {
        curveFactor = gCurveSaturatedFactor;
    }
    return scale * curveFactor;
}

