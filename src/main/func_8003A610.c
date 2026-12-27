#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern f64 D_800ABB30;
extern f64 D_800ABB38;

s32 func_8003A610(f64 arg0, f64 arg1, f64 arg4, f64 arg7) {
    f64 var_fa0;
    f64 var_fv0;
    s32 ret;

    if (arg0 < arg4) {
        var_fv0 = -(arg0 - arg4);
    } else {
        var_fv0 = arg0 - arg4;
    }
    if (arg1 < arg7) {
        var_fa0 = -(arg1 - arg7);
    } else {
        var_fa0 = arg1 - arg7;
    }
    if ((var_fv0 < D_800ABB30) && (var_fa0 < D_800ABB30)) {
        ret = 0;
    } else if ((var_fv0 < D_800ABB38) && (var_fa0 < D_800ABB38)) {
        ret = 1;
    } else {
        ret = 2;
    }
    return ret;
}
