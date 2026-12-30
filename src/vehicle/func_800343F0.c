#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f64 func_800343F0(f64 divisor, f64 numerator, f64 amount, f64 scale) {
    f64 ratio;
    f64 frames;

    if (divisor == 0.0) {
        ratio = 0.0;
    } else {
        ratio = (numerator * scale) / divisor;
    }
    if (ratio == 0.0) {
        frames = 0.0;
    } else {
        frames = (amount * 60.0) / ratio;
    }
    if ((scale == 0.0f) && (divisor != 0.0f)) {
        frames = 30.0;
    }
    return frames;
}

