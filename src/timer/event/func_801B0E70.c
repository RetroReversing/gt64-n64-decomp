#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern void * gEventTimer;
void startEventTimerWhiteFade(void);

/* If no screen fade is running, resets the event timer's counter at 0x120 and installs startEventTimerWhiteFade as its update callback. */ void func_801B0E70(void) {
    if (gFadeMode == 0) {
        M2C_FIELD(gEventTimer, s16 *, 0x120) = 0;
        M2C_FIELD(gEventTimer, s32 *, 0) = &startEventTimerWhiteFade;
    }
}
