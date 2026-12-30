#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Returns (a * b) / divisor, or 0 when divisor is 0. */
f64 func_8002FF6C(f64 a, f64 b, f64 divisor) {
    f64 ret;
    if (divisor == 0.0) {
        ret = 0.0;
    } else {
        ret = (a * b) / divisor;
    }
    return ret;
}

