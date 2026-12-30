#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Clamps value to the range [-bound, bound]. */ f64 func_800348FC(f64 value, f64 bound) {
    if (value > bound) {
        value = bound;
    } else if (value < -bound) {
        value = -bound;
    }
    return value;
}

