#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void **gEventTimer;
extern s8 eventRoundCounter;
void setEventTimerCallback(void *, void *);
void eventTimerHoldTick(void);
void updateEventSelectMenu(void);

/* Enters the hold state of the event timer menu: sets the menu state to -10, installs eventTimerHoldTick as the timer's update and updateEventSelectMenu as its follow-up, and marks the timer's state word as 2. */ void func_801A31B4(void) {
    eventRoundCounter = -10;
    setEventTimerCallback(&eventTimerHoldTick, &updateEventSelectMenu);
    ((s32 *)gEventTimer)[7] = 2;
}
