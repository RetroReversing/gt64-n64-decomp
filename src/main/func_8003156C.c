#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* adapted from similar verified C in func_80031454 in GT64 (matched), with its names changed by decompdecomp */
typedef struct {
    u32 w[32];
} Block80;

f32 func_8004FF00(f32);
f32 func_8004FD40(f32);
extern f64 D_80092640;
extern f64 D_80092680;
extern f64 D_80092650;

s32 func_8003156C(s32 arg0, f32 arg1, s32 arg2) {
    do { D_80092640 = (f64) func_8004FF00(arg1); } while (0);
    D_80092650 = (f64) -func_8004FD40(arg1);
    D_80092680 = (f64) func_8004FD40(arg1);
    *(f64 *)((s8 *)&(*(Block80 *) &D_80092640) + 0x50) = (f64) func_8004FF00(arg1);
    *(Block80 *)arg2 = (*(Block80 *) &D_80092640);
    *(Block80 *)arg0 = *(Block80 *)arg2;
    return arg0;
}

