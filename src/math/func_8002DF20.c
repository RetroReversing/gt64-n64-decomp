#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* Returns value scaled by 8 / divisor, or 0 when divisor is zero. */ f64 func_8002DF20(f64 value, f64 divisor) {
    f64 quotient;

    if (divisor == 0.0) {
        quotient = 0.0;
    } else {
        quotient = 8.0 / divisor;
    }
    return quotient * value;
}

