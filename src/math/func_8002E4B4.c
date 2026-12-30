#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Returns a blend weight from two axis values: 1.0 if |x| is large, 0.0 if |y| is large, otherwise 0.5. */ f32 func_8002E4B4(f32 unused, f32 x, f32 y) {
    f32 absX = (x < 0.0f) ? -x : x;
    f32 absY = (y < 0.0f) ? -y : y;
    f32 weight;

    if (absX + absY > 8.0) {
    }
    weight = (x < 0.0f) ? -x : x;
    if (weight > 8.0) {
        weight = 1.0f;
    } else {
        weight = (y < 0.0f) ? -y : y;
        if (weight > 8.0) {
            weight = 0.0f;
        } else {
            weight = 0.5f;
        }
    }
    return weight;
}
