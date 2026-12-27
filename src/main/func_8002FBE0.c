#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern f64 D_800AB568;
extern f64 D_800AB570;
extern f64 D_800AB578;
extern f64 D_800AB580;

f64 func_8002FBE0(f64 arg0, f64 arg1) {
    f64 temp_fv0;
    f64 var_fv1;

    var_fv1 = 0.0;
    if (arg1 < arg0) {
        temp_fv0 = (arg1 + D_800AB568) - arg0;
        var_fv1 = temp_fv0;
        if (D_800AB570 <= temp_fv0) {
            var_fv1 = temp_fv0 - D_800AB568;
        }
    } else if (arg0 < arg1) {
        temp_fv0 = (arg0 + D_800AB578) - arg1;
        var_fv1 = temp_fv0;
        if (D_800AB580 <= temp_fv0) {
            var_fv1 = temp_fv0 - D_800AB578;
        }
        var_fv1 = -var_fv1;
    }
    return var_fv1;
}

