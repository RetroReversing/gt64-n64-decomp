#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 sinRadians(f32);
extern f64 D_800AB5C8;
extern f64 D_800AB5D0;

/* Returns scale times sin(|angle|), with angle in degrees over a half turn (0 to 180). */ f64 func_800300F0(f64 scale, f64 angle) {
    f64 sine;
    if (angle < 0.0) {
        angle = -angle;
    }
    sine = (f64) sinRadians((f32) ((angle / D_800AB5C8) * D_800AB5D0));
    return scale * sine;
}

