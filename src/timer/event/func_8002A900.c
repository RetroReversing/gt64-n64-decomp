#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gEventTimer;
extern s16 eventTimerFlags[];
extern u8 gTimerPathEntries[];
extern void eventTimerAdd(void *, void *, s32, s32);
extern void startEventTimerActor(void *);
extern void waitPathEntryStart(void);
extern void stepEventTimerPathEntry(void);
extern void eventTimerEnterCountdown(void);

/* Per-frame path entry step: a set low flag queues the countdown and moves to the wait state, a set high flag moves to the path step, then starts the entry's actor. */ void func_8002A900(void) {
    s32 entryIndex;
    s16 entryFlags;

    entryIndex = *(u16 *)((s8 *)gEventTimer + 0x22) - 1;
    entryFlags = eventTimerFlags[entryIndex];
    if (entryFlags & 0x7FFF) {
        eventTimerAdd(&eventTimerEnterCountdown, *(s8 **)((s8 *)gEventTimer + 0x10) + 8, 1, entryIndex);
        *(void **)gEventTimer = &waitPathEntryStart;
    } else if (entryFlags & 0x8000) {
        *(void **)((s8 *)gEventTimer) = &stepEventTimerPathEntry;
    }
    startEventTimerActor(&gTimerPathEntries[entryIndex * 0xA8]);
}

