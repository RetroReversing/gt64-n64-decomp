#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 func_8004FF00(f32);

extern f64 D_800AB390;
extern f64 D_800AB398;
extern f64 D_800AB3A0;
extern f64 D_800AB3A8;
extern f64 D_800AB3B0;
extern f64 D_800AB3B8;

f64 func_8002DDF0(f64 angle) {
    const f64 signZero = 0.0;
    f64 excess;
    f32 response;

    angle *= 1.5;
    excess = 0.0f;
    if (90.0 < (angle < signZero ? -angle : angle)) {
        excess = ((angle < signZero ? -angle : angle) - D_800AB398) * D_800AB3A0;
        angle = 90.0;
    }
    response = func_8004FF00((f32)((f64)((f32)(angle < signZero ? -angle : angle) / 180.0f) * D_800AB3A8));
    response = 1.0f - response;
    {
        f64 combined = (f64)response + excess;
        return (combined * D_800AB3B0) * D_800AB3B8;
    }
}

