#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f64 func_80037594(f64 arg0, f64 arg1, f64 arg4) {
    f64 ret;
    if (arg1 == 0.0) {
        ret = 0.0;
    } else {
        ret = arg0 / arg1;
    }
    if (arg4 == 0.0) {
        ret = 0.0;
    } else {
        ret = ret / arg4;
    }
    return ret;
}

