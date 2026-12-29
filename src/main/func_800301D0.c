#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern f32 D_80092518[5][3];
extern f32 D_80092554[5][3];

f64 func_800301D0(f64 scale, u16 row, u16 column, u16 side) {
    f64 result = (f64)D_80092554[row][column] * scale;

    if (side == 0) {
        result *= (f64)D_80092518[row][column];
    } else if (side == 1) {
        result *= 1.0 - (f64)D_80092518[row][column];
    }
    return result;
}

