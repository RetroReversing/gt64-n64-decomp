#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void loadEventTimerLabel(void *);
extern void eventTimerDrawLabelStep(void);
extern u8 *gEventTimer;
extern u8 eventTimerRankLabel[];
extern u16 gRankLookupResult;
extern u16 eventTimerRankValues[];

/* Loads the rank label into the event timer, sets its rank value and the 0x80 display flag, then points the timer's step callback at eventTimerDrawLabelStep. */ void func_801BC010(void) {
    loadEventTimerLabel(eventTimerRankLabel);
    *(u16 *)(gEventTimer + 0x76) = eventTimerRankValues[gRankLookupResult];
    *(u8 *)(gEventTimer + 0x118) = *(u8 *)(gEventTimer + 0x118) | 0x80;
    *(void **)gEventTimer = (void *)eventTimerDrawLabelStep;
}

