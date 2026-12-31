#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
f64 sqrtDouble(f64);                             /* extern */
extern f64 kZeroRootFallbackScaleF64;

/* Returns the leg length sqrt(hypotenuse^2 - side^2); if that is zero, returns hypotenuse times a fixed scale instead. */ f64 func_8003015C(f64 hypotenuse, f64 side) {
    f64 root;
    f64 result;

    root = sqrtDouble((hypotenuse * hypotenuse) - (side * side));
    result = root;
    if (root == 0.0) {
        result = hypotenuse * kZeroRootFallbackScaleF64;
    }
    return result;
}

