#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void scrollEventTimerBackgroundY(void);
void wrapEventTimerPosition(void);
void wrapEventTimerFrame(void);
extern u8 *gEventTimer;

/* Reads the timer flags byte (+0x82) and calls the matching wrap handler: scrollEventTimerBackgroundY when bit 0x40 is clear, wrapEventTimerFrame when only 0x10 is clear, otherwise wrapEventTimerPosition. */ void func_8000EC60(void) {
    s32 flags;

    flags = gEventTimer[0x82];
    if (!(flags & 0x40)) {
        scrollEventTimerBackgroundY();
        return;
    }
    if (!(flags & 0x10)) {
        wrapEventTimerFrame();
        return;
    }
    wrapEventTimerPosition();
}

