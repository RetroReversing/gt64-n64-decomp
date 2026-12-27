#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern f64 D_800AB930;

f64 func_800371F8(f64 arg0, f64 arg1, f64 arg4, f64 arg6) {
    f64 ret;
    f64 temp_fv0;

    temp_fv0 = (1.0 + arg6) * arg4;
    if (temp_fv0 == 0.0) {
        ret = 0.0;
    } else {
        ret = ((arg0 - arg1) * D_800AB930) / temp_fv0;
    }
    return ret;
}

