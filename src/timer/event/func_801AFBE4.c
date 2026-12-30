#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gEventTimerIntroStep;
extern s32 * gEventTimer;
void eventTimerInitHud(void);
/* Once the intro wait step is armed (-1), starts the event timer HUD and switches the timer's update slot to eventTimerInitHud. */ void func_801AFBE4(void) {
    if (gEventTimerIntroStep == -1) {
        gEventTimerIntroStep = 0;
        *gEventTimer = &eventTimerInitHud;
    }
}
