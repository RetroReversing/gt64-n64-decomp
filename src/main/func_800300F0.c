#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 func_8004FD40(f32);
extern f64 D_800AB5C8;
extern f64 D_800AB5D0;

f64 func_800300F0(f64 arg0, f64 arg1) {
    f64 temp;
    if (arg1 < 0.0) {
        arg1 = -arg1;
    }
    temp = (f64) func_8004FD40((f32) ((arg1 / D_800AB5C8) * D_800AB5D0));
    return arg0 * temp;
}

