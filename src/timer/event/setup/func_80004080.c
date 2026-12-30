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
extern s32 startEventTimerSlideAfterHold;

/* Boot-time setup for the event timer: DMA-loads its segment, resets slots, and sets the timer state. */
void func_80004080(void) {
    eventTimerState = 3;
    eventTimerSlideStep = 0;
    dmaRomChunk((s32)D_C7920, D_801A2520, D_F0500 - D_C7920);
    eventNextRamAddr = loadEventSegment(0);
    resetGfxSegDescs();
    {
        s32 t = eventNextRamAddr;
        eventRegionCode = 0;
        dmaBootSegments(t);
    }
    D_80114538 = 0;
resetEventTimerSlots();
    setEventTimerCallback(&eventTimerHoldTick, &startEventTimerSlideAfterHold);
    *(s32 *)((u8 *)gEventTimer + 0x1C) = 4;
}
