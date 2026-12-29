#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 func_8004FD40(f32);
f32 func_8004FF00(f32);
extern f64 D_800AB550;

void func_8002FAB4(f64 *arg0, f64 *arg1, f64 arg2, f64 arg4) {
    f32 sp18;
    f32 sp1C;

    sp1C = (f32) arg2;
    sp18 = (f32) ((f64) ((f32) arg4 / 180.0f) * 3.141592653589793);
    *arg0 = (f64) (func_8004FD40(sp18) * sp1C);
    *arg1 = (f64) (func_8004FF00(sp18) * sp1C);
}
