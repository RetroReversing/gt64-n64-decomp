#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void **gEventTimer;
extern u8 initEventTimerSetupState[];
void eventTimerAdd(void *, s32, s32);
void dispatchEventMenuMode(void);

/* Queues the event timer's setup state, then switches the timer to the event menu and runs its first menu tick. */
void func_801A4A54(void) {
    eventTimerAdd(initEventTimerSetupState, 0x4A30, 1);
    *gEventTimer = dispatchEventMenuMode;
    dispatchEventMenuMode();
}

