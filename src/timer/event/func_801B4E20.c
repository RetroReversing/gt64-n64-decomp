#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void updateEventRoundState(void);
/* Once the screen fade has finished (gFadeMode is 0), points the event timer callback at updateEventRoundState to start the round. */ void func_801B4E20(void) {
    if (gFadeMode == 0) {
        *gEventTimer = updateEventRoundState;
    }
}
