#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 eventTimerAdd(s32 *, s32, s32);
s32 eventTimerFindSlot();
s32 updateLapCounter(s32);
s32 recordEventSplit(s32);
extern void *gEventTimer;
extern s32 lapSignUpdate;

/* Checks for a checkpoint crossing: if eventTimerFindSlot finds one, records its split for the current lap. Otherwise, if a lap completed, records that lap's split and queues lapSignUpdate. */ void func_80015728(void) {
    s32 checkpointSlot;
    s32 completedLap;

    checkpointSlot = eventTimerFindSlot();
    if (checkpointSlot >= 0) {
        checkpointSlot += *(s16 *)((u8 *)gEventTimer + 0x150) * 3;
        recordEventSplit(checkpointSlot);
        return;
    }
    completedLap = updateLapCounter(1);
    if (completedLap >= 0) {
        completedLap *= 3;
        completedLap += 2;
        recordEventSplit(completedLap);
        eventTimerAdd(&lapSignUpdate, 0x1802, 1);
    }
}

