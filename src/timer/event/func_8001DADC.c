#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
extern void *eventTimerTarget;
extern void idleEventTimerState(void);
/* Counts down the target-countdown timer; when it runs out, flags the racer on the target chain and switches the timer to idle. */
void func_8001DADC(void) {
    ((struct RaceEventTimer *)gEventTimer)->tickCount -= 1;
    if (((struct RaceEventTimer *)gEventTimer)->tickCount < 0) {
        eventTimerTarget = ((struct RaceTarget *)((struct RaceEventTimer *)gEventTimer)->target)->next;
        ((struct RaceTarget *)eventTimerTarget)->racerFlags |= ((struct RaceEventTimer *)gEventTimer)->racerNum;
        ((struct RaceEventTimer *)gEventTimer)->update = idleEventTimerState;
    }
}
