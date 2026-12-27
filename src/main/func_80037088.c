#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f64 func_800313B0(f64, f64, f64, f64);
extern f32 D_80093188[];
extern f32 D_80093228;
extern f64 D_800AB920;

f64 func_80037088(f64 arg0) {
    f64 left;
    f64 right;
    f64 *home = &arg0;
    s32 sample = (s32)(*home * D_800AB920);
    s32 index = sample;
    s32 sign = sample < 0 ? -1 : 1;
    f64 value;

    if (sample < 0) {
        index = (s32)(0U - (u32)sample);
    }
    if (index < 0x29) {
        left = D_80093188[index];
        right = D_80093188[index + 1];
        value = func_800313B0(left, right, *home, 10.0);
    } else {
        value = D_80093228;
    }
    value *= (f64)sign;
    return value;
}

