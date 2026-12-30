#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 gEventTimerIntroStep;
extern u8 gEventTimer[];
void setupEventTimerTasks(void);
/* On the first call (intro step -1), resets the intro step to 0 and points the event timer update at setupEventTimerTasks. */ void func_801B03D0(void) {
    if (gEventTimerIntroStep == -1) {
        gEventTimerIntroStep = 0;
        *(*(void (***)(void))gEventTimer) = (void (*)(void))setupEventTimerTasks;
    }
}
