#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern f32 gBlendFactorTable[5][3];
extern f32 gBlendGainTable[5][3];

/* Returns a table gain for one row and column, scaled by scale; side 0 multiplies by the blend factor for that cell, side 1 by its complement, and other sides use the gain alone. */ f64 func_800301D0(f64 scale, u16 row, u16 column, u16 side) {
    f64 weight = (f64)gBlendGainTable[row][column] * scale;

    if (side == 0) {
        weight *= (f64)gBlendFactorTable[row][column];
    } else if (side == 1) {
        weight *= 1.0 - (f64)gBlendFactorTable[row][column];
    }
    return weight;
}

