#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
u8 *dmaRomChunk(s32, u8 *, s32);
s32 loadEventSegment();
extern s16 gEventPendingFlags;
extern s32 **gEventTimer;
extern s8 eventTimerSlideStep;
extern u8 D_801A2520[];
extern char D_C7920[];
extern char D_F0500[];
extern s32 startEventDelayAfterFade;

/* Copies the event data block from ROM into RAM, loads event segment 3, clears the slide step and gEventPendingFlags, and sets the timer's update callback to startEventDelayAfterFade. */ void func_8000565C(void) {
    dmaRomChunk((s32)D_C7920, D_801A2520, D_F0500 - D_C7920);
    loadEventSegment(3);
    eventTimerSlideStep = 0;
    gEventPendingFlags = 0;
    *gEventTimer = &startEventDelayAfterFade;
}

