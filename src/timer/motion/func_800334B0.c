#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 sinRadians(f32);
extern f64 kSineGapMax;
extern f64 kGapDegreesPerUnitF64;
extern f64 kDegreesPerHalfTurn;
extern f64 kGapSinePiF64;
extern f64 kSineOffsetAmplitude;

/* Returns a sine-shaped offset for the gap between value and target: the gap is capped at maxGap, converted to degrees at 0.09 per unit, and the sine of that angle is scaled by 31.25. */ f64 func_800334B0(f64 value, f64 target) {
    f64 gap;
    f64 maxGap;

    gap = value - target; maxGap = kSineGapMax;
    if (maxGap <= gap) {
        gap = maxGap;
    }
    return (f64) sinRadians((f32) (((gap * kGapDegreesPerUnitF64) / kDegreesPerHalfTurn) * kGapSinePiF64)) * kSineOffsetAmplitude;
}

