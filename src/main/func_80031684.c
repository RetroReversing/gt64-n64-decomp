#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80031454 (100% similar) by autopilot */
typedef struct {
    u32 w[32];
} Block80;

f32 func_8004FF00(f32);
f32 func_8004FD40(f32);
extern f64 D_800926C0;
extern f64 D_800926C8;
extern f64 D_800926E0;

s32 func_80031684(s32 arg0, f32 arg1, s32 arg2) {
    do { D_800926C0 = (f64) func_8004FF00(arg1); } while (0);
    D_800926C8 = (f64) func_8004FD40(arg1);
    D_800926E0 = (f64) -func_8004FD40(arg1);
    *(f64 *)((s8 *)&(*(Block80 *) &D_800926C0) + 0x28) = (f64) func_8004FF00(arg1);
    *(Block80 *)arg2 = (*(Block80 *) &D_800926C0);
    *(Block80 *)arg0 = *(Block80 *)arg2;
    return arg0;
}

