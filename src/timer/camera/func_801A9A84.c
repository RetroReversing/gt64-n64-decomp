#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
extern f64 sEventCameraOffsets[];
void buildCameraOutput(f64 *);

/* Eases the event camera's slide value by 0.5 per frame, sets the camera offset table, and rebuilds the camera output from it. */ void func_801A9A84(void) {
    *(f32 *)(gEventTimer + 0x64) += 0.5;
    sEventCameraOffsets[1] = -32.0;
    sEventCameraOffsets[2] = 96.0;
    sEventCameraOffsets[3] = -320.0;
    sEventCameraOffsets[4] = -32.0;
    sEventCameraOffsets[5] = -32.0;
    sEventCameraOffsets[6] = 0.0;
    buildCameraOutput(sEventCameraOffsets);
}

