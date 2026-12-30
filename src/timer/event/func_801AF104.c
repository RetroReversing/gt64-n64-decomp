#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gEventTimerIntroStep;
extern s32 * gEventTimer;
void eventTimerInit(void);
/* When the event intro step is -1 (done), points the event timer's update callback at eventTimerInit and restarts the intro step at 0. */ void func_801AF104(void) {
    if (gEventTimerIntroStep == -1) {
        *gEventTimer = &eventTimerInit;
        gEventTimerIntroStep = 0;
    }
}
