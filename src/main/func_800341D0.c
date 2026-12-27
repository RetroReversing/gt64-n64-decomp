#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f64 func_800341D0(f32 step, f64 *value, f64 opposition) {
    f64 magnitude;

    if (step < 0.0f) {
        if (*value > 0.0) {
            step = (f32)((f64)step * 2.0);
        }
        if (opposition > 0.0) {
            step = (f32)((f64)step * 2.0);
        }
        *value += (f64)step;
        magnitude = *value < 0.0 ? -*value : *value;
        if (magnitude > 30.0) {
            *value = -30.0;
        }
    } else if (step > 0.0f) {
        if (*value < 0.0) {
            step = (f32)((f64)step * 2.0);
        }
        if (opposition < 0.0) {
            step = (f32)((f64)step * 2.0);
        }
        *value += (f64)step;
        magnitude = *value < 0.0 ? -*value : *value;
        if (magnitude > 30.0) {
            *value = 30.0;
        }
    } else {
        *value *= 0.8;
        magnitude = *value < 0.0 ? -*value : *value;
        if (magnitude < 0.001) {
            *value = 0.0f;
        }
    }
    return *value;
}

