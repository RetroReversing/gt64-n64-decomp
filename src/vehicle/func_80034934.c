#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 updateSteerValue(f32, void *, s32, s32);
void recenterSteerAngle(void *);
void updateSteerDamping(void);

/* Runs one frame of vehicle steering: reads the steer input, applies steer damping and recentering, then moves the steer value toward the scaled input. */ void func_80034934(u8 *vehicle) {
    f32 steerInput;

    steerInput = *(f32 *)(vehicle + 0x208);
    updateSteerDamping();
    recenterSteerAngle(vehicle);
    updateSteerValue((f32) ((f64) steerInput * 1.5), vehicle + 0x1A0, *(s32 *)(vehicle + 0x3B8), *(s32 *)(vehicle + 0x3BC));
}

