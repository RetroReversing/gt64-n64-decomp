#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gEventTimerIntroStep;
extern u8 gEventTimer[];
void initEventTimerTasks(void);
/* Once the intro wait step is armed (-1), resets the step and points the event timer's update slot at initEventTimerTasks. */ void func_801AFFD0(void) {
    if (gEventTimerIntroStep == -1) {
        gEventTimerIntroStep = 0;
        *(*(void (***)(void))&gEventTimer) = initEventTimerTasks;
    }
}
