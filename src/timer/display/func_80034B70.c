#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f64 wrapAngle360(f64);
f64 angleDeltaDeg(f64, f64);
f32 sinRadians(f32);
extern f64 piF64;

/**
 * Heading steering helper
 */
f32 func_80034B70(f32 heading, f32 targetHeading) {
    f32 baseGain;
    f32 stepGain;
    f32 delta;
    f32 absDelta;
    f32 absDeltaLarge;

    baseGain = 4.0f;
    stepGain = baseGain;
    delta = (f32) angleDeltaDeg((f64) heading, (f64) targetHeading);
    if (delta < 0.0f) {
        absDelta = -delta;
    } else {
        absDelta = delta;
    }
    if (absDelta > 16.0f) {
        if (delta < 0.0f) {
            absDeltaLarge = -delta;
        } else {
            absDeltaLarge = delta;
        }
        stepGain = (f32) ((f64) baseGain * ((f64) absDeltaLarge * 0.0625));
    }
    heading += sinRadians((f32) ((f64) (delta / 180.0f) * piF64)) * stepGain;
    return (f32) wrapAngle360((f64) heading);
}

