#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern f32 D_80092470[];
extern f32 D_80092510;
extern f64 func_800313B0(f64, f64, f64, f64);

f64 func_80030024(f64 scale, f64 value) {
    f64 factor;
    s32 index;
    f64 left;
    f64 right;
    f32 *entry;

    index = (s32)(value / 10.0);
    if (index < 40) {
        entry = D_80092470 + index;
        left = entry[0];
        right = entry[1];
        factor = func_800313B0(left, right, value, 10.0f);
    } else {
        factor = D_80092510;
    }
    return scale * factor;
}

