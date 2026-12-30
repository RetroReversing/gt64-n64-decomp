#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f64 computeTurnAngle(f64, f64, f64);
f64 safeDivide(f64, f64);
f64 safeMulDiv(f64, f64, f64);
/* Returns a steering ratio: the absolute value of arg6 divided by the turn angle, scaled by arg1 and arg8 (both zero-safe). */ f64 func_8002FE4C(f64 arg0, f64 arg1, f64 arg4, f64 arg6, f64 arg8) {
    f64 absValue;
    f64 turnAngle = computeTurnAngle(arg0, arg6, arg4);
    if (arg6 < 0.0) absValue = -arg6;
    else absValue = arg6;
    return safeMulDiv(arg1, arg8, safeDivide(absValue, turnAngle));
}

