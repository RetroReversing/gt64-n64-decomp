#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 D_801C1894[];
extern u16 eventTimerVariantFlag;
extern u16 gRankLookupResult;
extern u16 D_801C0EAA[];
extern u16 D_801C0E9A[];
void loadEventTimerLabel(void *);
void eventTimerDrawLabelStep(void);

/* Draws the event timer label, counts its frame timer down, picks the label's sprite frame from a per-language table, and moves to the next state. */ void func_801BC084(void) {
    loadEventTimerLabel(D_801C1894);
    *(u16 *)(gEventTimer + 0x80) -= 1;
    if (eventTimerVariantFlag == 0x1234) {
        *(u16 *)(gEventTimer + 0x76) = D_801C0EAA[gRankLookupResult];
        gEventTimer[0x118] |= 0x80;
    } else {
        *(u16 *)(gEventTimer + 0x76) = D_801C0E9A[gRankLookupResult];
        gEventTimer[0x118] |= 0x80;
    }
    *(void (**)(void))gEventTimer = eventTimerDrawLabelStep;
}

