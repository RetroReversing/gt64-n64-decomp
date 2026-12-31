#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f32 cosRadians(f32);
extern f64 kPiDoubleAlt;

/* Returns value * scale * cos(angleDegrees), converting the angle from degrees to radians first. */ f64 func_80036FF8(f64 value, f64 scale, f32 angleDegrees) {
    f64 result;

    result = value * scale;
    result *= (f64) cosRadians((f32) ((f64) (angleDegrees / 180.0f) * kPiDoubleAlt));
    return result;
}

