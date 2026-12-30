#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gEventTimerIntroStep;
extern s16 D_80162D7A;
extern s32 * gEventTimer;
void beginEventTimerIntro(void);
void finishEventTimerIntroStep(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Enters the event timer intro stage: resets the intro step, sets the slot to 1, and queues beginEventTimerIntro with sort key 0x4800. */ void func_801AF7A0(void) {
    gEventTimerIntroStep = 0;
    D_80162D7A = 1;
    eventTimerAdd(&beginEventTimerIntro, 0x4800, 1);
    *gEventTimer = &finishEventTimerIntroStep;
}
