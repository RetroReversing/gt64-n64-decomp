#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f64 sqrtDouble(f64);
extern f64 kForwardMinSpeedFractionF64;

/* Sets the motion's forward speed to sqrt(speed² - lateralSpeed²), with a floor of 5% of the speed. */ f64 func_8003054C(void *arg0, void *motion, f64 lateralSpeed) {
    f64 speed;
    f64 forwardSpeed;
    f64 minSpeed;

    speed = *(f64 *)((s8 *)motion + 0x20);
    forwardSpeed = sqrtDouble((speed * speed) - (lateralSpeed * lateralSpeed));
    *(f64 *)((s8 *)motion + 0x28) = forwardSpeed;
    minSpeed = speed * kForwardMinSpeedFractionF64;
    if (forwardSpeed <= minSpeed) {
        *(f64 *)((s8 *)motion + 0x28) = minSpeed;
    }
    return 0.0;
}

