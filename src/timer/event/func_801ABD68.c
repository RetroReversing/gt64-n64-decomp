#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
void stopAllSfx(void);
void finishEventTimerAudio(void);

/* Stops all sound effects and makes the event timer's next update call finishEventTimerAudio. */ void func_801ABD68(void) {
    stopAllSfx();
    *(void **)gEventTimer = (void *)finishEventTimerAudio;
}

