#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
f64 func_80031ACC(f64);                             /* extern */
extern f64 D_800AB5D8;

f64 func_8003015C(f64 arg0, f64 arg1) {
    f64 temp_fv0;
    f64 var_fv1;

    temp_fv0 = func_80031ACC((arg0 * arg0) - (arg1 * arg1));
    var_fv1 = temp_fv0;
    if (temp_fv0 == 0.0) {
        var_fv1 = arg0 * D_800AB5D8;
    }
    return var_fv1;
}

