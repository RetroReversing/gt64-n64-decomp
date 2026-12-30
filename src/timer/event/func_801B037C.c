#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s16 gEventTimerIntroStep;
extern s16 D_80162D7A;
extern struct RaceEventTimer *gEventTimer;
void *eventTimerAdd(void (*callback)(void), u32 sortKey, s32 linkParent);
void beginEventTimerIntro(void);
void initEventTimerTasksOnce(void);

/* Queues the event timer intro task at sort key 0x4800, resets the intro step, and arms initEventTimerTasksOnce as the timer's per-frame callback. */
void func_801B037C(void) {
    gEventTimerIntroStep = 0;
    D_80162D7A = 1;
    eventTimerAdd(&beginEventTimerIntro, 0x4800, 1);
    gEventTimer->update = initEventTimerTasksOnce;
}

