#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern void * gEventTimer;
void startEventTimerFadeOut(void);
/* Once the screen fade has finished (gFadeMode 0), clears the event timer's 0x120 counter and moves the timer on to startEventTimerFadeOut. */ void func_801B1010(void) {
    if (gFadeMode == 0) {
        *(s16 *)((u8 *)gEventTimer + 0x120) = 0;
        *(void (**)(void))gEventTimer = startEventTimerFadeOut;
    }
}
