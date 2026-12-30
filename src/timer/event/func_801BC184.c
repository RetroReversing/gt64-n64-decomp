#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 D_801C18A8[];
extern u16 eventTimerVariantFlag;
extern u16 gRankLookupResult;
extern u16 D_801C0EAA[];
extern u16 D_801C0E9A[];
void loadEventTimerLabel(void *);
void eventTimerDrawLabelStep(void);

/* Loads the timer label, counts down the timer's 0x80 field, sets its display value from the table that matches the 0x1234 flag (the second table when the flag is set), flags the display, and switches the timer to the next callback. */ /* Loads the timer label, counts down the timer's 0x80 field, sets its display value from the table for the current entry (the second table unless the 0x1234 unlock flag is set), flags the display, and switches the timer to the next callback. */ void func_801BC184(void) {
    loadEventTimerLabel(D_801C18A8);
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

