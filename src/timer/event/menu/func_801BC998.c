#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s32 gReplayPacketsRemaining;
extern s16 gEventLapCount;
extern s8 eventRoundCounter;
extern s32 * gEventTimer;
void beginEventMenuClose(void);
void func_801BCAAC(void);
/* Waits for the fade to finish, then either starts the menu close (when replays remain and the lap count is not 0x18) or hands the timer over to func_801BCAAC. */ void func_801BC998(void) {
    if (gFadeMode == 0) {
        if ((gReplayPacketsRemaining > 0) && (gEventLapCount != 0x18)) {
            eventRoundCounter = -3;
            *gEventTimer = &beginEventMenuClose;
            return;
        }
        eventRoundCounter = 0;
        *gEventTimer = &func_801BCAAC;
    }
}
