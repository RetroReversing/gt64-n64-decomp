#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
f64 func_8002FEE4(f64 arg0, f64 arg1, f64 arg4) {
    f64 ret;
    f64 temp_fv0;

    temp_fv0 = arg4 * 60.0;
    if (temp_fv0 == 0.0) {
        ret = 0.0;
    } else {
        ret = (arg0 * arg1) / temp_fv0;
    }
    return ret;
}

