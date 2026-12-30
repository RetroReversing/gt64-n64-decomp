#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
#line 1 "func.c"
extern s32 setEventTimerCallback(void *, void *);
extern s32 dmaRomChunk(s32, void *, s32);
extern s32 dmaBootSegments(s32);
extern s32 loadEventSegment(s32);
extern s32 resetGfxSegDescs(void);
extern void *gEventTimer;
extern s8 eventTimerState;
extern s8 eventTimerSlideStep;
extern s8 eventRegionCode;
extern s32 eventNextRamAddr;
extern s16 D_80114538;
extern char D_801A2520[];
extern char D_C7920[];
extern char D_F0500[];
extern s32 eventTimerHoldTick;
extern s32 addEventTimerSlideEntry;

/* Resets the slide step, queues a timer callback at sort key 0x10, and points the timer state at eventTimerSlideDispatch. */ /* Starts the event timer slide: DMAs the event data from ROM, loads event segment 0, DMAs the boot segments after it, and arms the hold tick handler. */ void func_80003A0C(void) {
    eventTimerState = 2;
    eventTimerSlideStep = 0;
    dmaRomChunk((s32)D_C7920, D_801A2520, D_F0500 - D_C7920);
    eventNextRamAddr = loadEventSegment(0);
    resetGfxSegDescs();
    {
        s32 bootAddr = eventNextRamAddr;
        eventRegionCode = 0;
        dmaBootSegments(bootAddr);
    }
    D_80114538 = 0;
    setEventTimerCallback(&eventTimerHoldTick, &addEventTimerSlideEntry);
    *(s32 *)((u8 *)gEventTimer + 0x1C) = 2;
}

