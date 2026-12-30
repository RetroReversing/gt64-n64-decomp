#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u16 padButtonsPressed[];
extern s32 gPadCount;

/* Adds up (slot index + 1) for each of the first two slots whose flag word has bit 0x1000 set; returns 0 when the slot count is zero. */ s32 func_80002518(void) {
    s32 count;
    s32 sum;
    s32 i;

    sum = 0;
    if (gPadCount != 0) {
        count = gPadCount;
        if (count >= 3) {
            count = 2;
        }
        for (i = 0; i < count; i++) {
            if (padButtonsPressed[i] & 0x1000) {
                sum += i + 1;
            }
        }
    }
    return sum;
}

