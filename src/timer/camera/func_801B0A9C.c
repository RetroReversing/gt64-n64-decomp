#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
extern f64 gEventTimerCameraConfig[];
void buildCameraOutput(f64 *);

/* Advances the timer's camera phase and rebuilds the camera output from the fixed event camera config. */ void func_801B0A9C(void) {
    *(f32 *)(gEventTimer + 0x64) += 0.5;
    gEventTimerCameraConfig[1] = 0.0;
    gEventTimerCameraConfig[2] = 128.0;
    gEventTimerCameraConfig[3] = -384.0;
    gEventTimerCameraConfig[4] = 0.0;
    gEventTimerCameraConfig[5] = 96.0;
    gEventTimerCameraConfig[6] = 0.0;
    buildCameraOutput(gEventTimerCameraConfig);
}

