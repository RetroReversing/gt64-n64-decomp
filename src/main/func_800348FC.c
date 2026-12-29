#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f64 func_800348FC(f64 value, f64 bound) {
    if (value > bound) {
        value = bound;
    } else if (value < -bound) {
        value = -bound;
    }
    return value;
}

