#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
/* Divides numerator by denominator, returning 0 instead of dividing when the denominator is zero. */ f64 func_8002FF38(f64 numerator, f64 denominator) {
    f64 quotient;
    if (denominator == 0.0) {
        quotient = 0.0;
    } else {
        quotient = numerator / denominator;
    }
    return quotient;
}

