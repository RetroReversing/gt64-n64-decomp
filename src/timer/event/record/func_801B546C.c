#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s16 gFadeMode;
extern s32 *gEventTimer;
extern void requestEventTimerRecordLoad(void);
void addEventTimerRange(s32, s32);

/* When gFadeMode is -4, adds the 0x6001-0x6FFF timer range and points the timer state at requestEventTimerRecordLoad. */ void func_801B546C(void) {
    if (gFadeMode == -4) {
        addEventTimerRange(0x6001, 0x6FFF);
        *gEventTimer = (s32)&requestEventTimerRecordLoad;
    }
}
