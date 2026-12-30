#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * gEventTimer;
extern void * eventTimerTarget;
extern s16 eventTimerPendingSelection;
extern u8 gEventTimerCameraConfig[];

M2C_UNK buildCameraOutput(M2C_UNK);                     /* extern */

/* Advances the pending timer selection by one. When the target's mode is 3, it rebuilds the camera output and nudges the timer's float field up by 0.5. */ void func_801A94E4(void) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = gEventTimer;
    eventTimerTarget = M2C_FIELD(temp_v0, M2C_UNK **, 0xC);
    M2C_FIELD(temp_v0, s16 *, 0x74) = (s16) (eventTimerPendingSelection + 1);
    if (M2C_FIELD(eventTimerTarget, s16 *, 0x160) == 3) {
        buildCameraOutput(&gEventTimerCameraConfig);
        temp_v0_2 = gEventTimer;
        M2C_FIELD(temp_v0_2, f32 *, 0x64) = (f32) ((f64) M2C_FIELD(temp_v0_2, f32 *, 0x64) + 0.5);
    }
}
