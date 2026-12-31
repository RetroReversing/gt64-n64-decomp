#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* fitted from the matched look-alike startEventTimerSlide (93% similar) by autopilot */
extern s32 setEventTimerCallback(void *, void *);
extern s32 dmaRomChunk(s32, void *, s32);
extern s32 loadStageSegments(s32);
extern s32 loadEventSegment(s32);
extern s32 resetGfxSegDescs(void);
extern void *gEventTimer;
extern s8 eventTimerState;
extern s8 eventTimerSlideStep;
extern s8 eventRegionCode;
extern s32 eventNextRamAddr;
extern s16 gEventPendingFlags;
extern char D_801A2520[];
extern char D_C7920[];
extern char D_F0500[];
extern s32 eventTimerHoldTick;
extern s32 checkEventTimerFinish;

extern short D_80114538;
/* Loads the event timer stage: resets the slide state, DMAs the event data from ROM, loads the event and stage segments, clears the timer flags and hands the timer to its hold state. */ void func_80004FCC(void) {
    eventTimerState = 6;
    eventTimerSlideStep = 0;
    dmaRomChunk((s32)D_C7920, D_801A2520, D_F0500 - D_C7920);
    eventNextRamAddr = loadEventSegment(0);
eventNextRamAddr = loadEventSegment(6);
    resetGfxSegDescs();
    {
        s32 t = eventNextRamAddr;
        eventRegionCode = 0;
        loadStageSegments(t);
    }
D_80114538 = 0;
    gEventPendingFlags = 0;
    setEventTimerCallback(&eventTimerHoldTick, &checkEventTimerFinish);
    *(s32 *)((u8 *)gEventTimer + 0x1C) = 4;
}

