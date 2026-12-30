#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 gEventTimerIntroStep;
extern u8 gEventTimer[];
void eventTimerSetupMenu(void);
/* Waits for the event timer intro (step -1) to start, then resets the step to 0 and points the timer's update callback at eventTimerSetupMenu. */ void func_801B09C8(void) {
    if (gEventTimerIntroStep == -1) {
        gEventTimerIntroStep = 0;
        *(*(void (***)(void))gEventTimer) = (void (*)(void))eventTimerSetupMenu;
    }
}
