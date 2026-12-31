#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f64 lerpPeriodic(f64, f64, f64, f64);
extern f32 gSignedCurveTable[];
extern f32 gCurveTailValue;
extern f64 kCurveIndexScale;

/* Looks up an odd-symmetric curve value: linearly interpolates a 41-entry table at |input| / 10 and returns a constant past the end of the table. */ f64 func_80037088(f64 input) {
    f64 lo;
    f64 hi;
    f64 *home = &input;
    s32 tableStep = (s32)(*home * kCurveIndexScale);
    s32 tableIndex = tableStep;
    s32 sign = tableStep < 0 ? -1 : 1;
    f64 result;

    if (tableStep < 0) {
        tableIndex = (s32)(0U - (u32)tableStep);
    }
    if (tableIndex < 0x29) {
        lo = gSignedCurveTable[tableIndex];
        hi = gSignedCurveTable[tableIndex + 1];
        result = lerpPeriodic(lo, hi, *home, 10.0);
    } else {
        result = gCurveTailValue;
    }
    result *= (f64)sign;
    return result;
}

