#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    f32 t0;
    f32 s0;
    f32 d0;
    f32 lim0;
    f32 t1;
    f32 s1;
    f32 d1;
    f32 pad;
} Entry;

extern Entry slewProfiles[10];
f32 sinRadians(f32);

/* Moves current toward target by a speed-limited step: small gaps close at once, larger ones slow down with the angle-based profile in slewProfiles, and the result is clamped to the profile limit. */ f64 func_80033530(f64 x, f64 y, f64 lim, s32 profileIdx) {
    f64 gap;
    f64 step;

    if (y < x) {
        gap = x - y;
        if (gap <= slewProfiles[profileIdx].t0) {
            y = y + gap;
        } else {
            step = gap - slewProfiles[profileIdx].t0;
            step *= slewProfiles[profileIdx].s0;
            step = (f64) sinRadians((f32) ((f64) ((f32) step / 180.0f) * 3.141592653589793));
            step *= slewProfiles[profileIdx].d0;
            if (step < 1.0) {
                step = 1.0;
            }
            if (step == 0.0) {
                step = 0.0;
            } else {
                step = gap / step;
            }
            y = y + step;
        }
        if ((f64) slewProfiles[profileIdx].lim0 < y - lim) {
            y = (f64) slewProfiles[profileIdx].lim0;
        }
    } else if (x < y) {
        gap = y - x;
        if (gap <= slewProfiles[profileIdx].t1) {
            y = y - gap;
        } else {
            step = gap - slewProfiles[profileIdx].t1;
            step *= slewProfiles[profileIdx].s1;
            step = (f64) sinRadians((f32) ((f64) ((f32) step / 180.0f) * 3.141592653589793));
            step *= slewProfiles[profileIdx].d1;
            if (step < 1.0) {
                step = 1.0;
            }
            if (step == 0.0) {
                step = 0.0;
            } else {
                step = gap / step;
            }
            y = y - step;
        }
        if (y < 0.0) {
            y = 0.0;
        }
    }
    return y;
}

