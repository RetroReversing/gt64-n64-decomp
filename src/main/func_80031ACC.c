#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f64 func_80031ACC(f64 arg0) {
    f64 temp_fv1;
    f64 var_fa1;
    f64 var_fv0;

    if (arg0 <= 0.0) {
        return 0.0f;
    }
    var_fv0 = arg0;
    do {
        temp_fv1 = var_fv0;
        if (var_fv0 == 0.0) {
            var_fa1 = 0.0;
        } else {
            var_fa1 = arg0 / var_fv0;
        }
        var_fv0 = (var_fa1 + var_fv0) * 0.5;
    } while (var_fv0 < temp_fv1);
    return temp_fv1;
}

