#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern f64 kHalfTurnDegrees;
extern f64 kPi;

/* Divides numerator by the absolute value of angleDegrees converted to radians; returns 0 when that value is zero. */ f64 func_8002FFB4(f64 numerator, f64 angleDegrees) {
    f64 angleRadians;
    f64 ratio;

    angleRadians = (angleDegrees / kHalfTurnDegrees) * kPi;
    if (angleRadians < 0.0) {
        angleDegrees = -angleRadians;
    } else {
        angleDegrees = angleRadians;
    }
    if (angleDegrees == 0.0) {
        ratio = 0.0;
    } else {
        ratio = numerator / angleDegrees;
    }
    return ratio;
}
