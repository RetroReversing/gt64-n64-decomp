#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f32 cosRadians(f32);

extern f64 D_800AB390;
extern f64 D_800AB398;
extern f64 gRampOverflowSlope;
extern f64 D_800AB3A8;
extern f64 gRampScale;
extern f64 gRampGain;

/* Maps an angle to a 0..1-ish response: 1 - cos(angle*1.5) with a linear overflow term past 90 degrees, then scaled by gRampScale and gRampGain. Sign-symmetric. */ f64 func_8002DDF0(f64 angle) {
    const f64 signZero = 0.0;
    f64 excess;
    f32 response;

    angle *= 1.5;
    excess = 0.0f;
    if (90.0 < (angle < signZero ? -angle : angle)) {
        excess = ((angle < signZero ? -angle : angle) - D_800AB398) * gRampOverflowSlope;
        angle = 90.0;
    }
    response = cosRadians((f32)((f64)((f32)(angle < signZero ? -angle : angle) / 180.0f) * D_800AB3A8));
    response = 1.0f - response;
    {
        f64 combined = (f64)response + excess;
        return (combined * gRampScale) * gRampGain;
    }
}

