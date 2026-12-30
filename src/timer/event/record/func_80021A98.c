#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void formatRaceTime(s32, void **);
extern void **gEventTimer;
extern s32 eventRaceTime;
extern void eventTimerIdleTick(void);

/* Formats the current race time into the event timer's display buffer (offset 0x120), then switches the timer to its idle tick. */ void func_80021A98(void) {
    formatRaceTime(eventRaceTime, (void **)((u8 *)gEventTimer + 0x120));
    *gEventTimer = eventTimerIdleTick;
}
