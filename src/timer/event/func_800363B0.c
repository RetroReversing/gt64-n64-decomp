#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f64 wrapAngle360(f64);
extern f64 kEventAngleStepScale;

/* Adds step times a fixed rate to angle and returns the result wrapped into 0-360 degrees. */ f32 func_800363B0(f32 angle, f32 step) {
    f32 *angleRef;
    angleRef = &angle;
    *angleRef = (f32)((f64)angle + ((f64)step * kEventAngleStepScale));
    return (f32)wrapAngle360((f64)*angleRef);
}

