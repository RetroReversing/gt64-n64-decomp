#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f64 func_800343F0(f64 arg0, f64 arg1, f64 arg2, f64 arg3) {
    f64 var_fv0;
    f64 var_fv1;

    if (arg0 == 0.0) {
        var_fv0 = 0.0;
    } else {
        var_fv0 = (arg1 * arg3) / arg0;
    }
    if (var_fv0 == 0.0) {
        var_fv1 = 0.0;
    } else {
        var_fv1 = (arg2 * 60.0) / var_fv0;
    }
    if ((arg3 == 0.0f) && (arg0 != 0.0f)) {
        var_fv1 = 30.0;
    }
    return var_fv1;
}

