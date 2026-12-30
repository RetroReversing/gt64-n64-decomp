#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 queueDrawRecord();
extern u16 gTextLanguage;
extern char gEventTimerLabels[];
extern u16 gEventTimerStep;
extern u8 *gEventTimer;
extern s32 refreshEventTimerBestSplit;

/* Counts the event timer down by its step, switches its update callback when it reaches zero, and draws the timer label and time text, blinking colour from bit 0x1000 of the timer. */ void func_80021D9C(void) {
    s32 colorIndex;

    *(s32 *)(gEventTimer + 0x1C) -= gEventTimerStep;
    colorIndex = *(s32 *)(gEventTimer + 0x1C);
    if (colorIndex <= 0) {
        *(s32 *)(gEventTimer + 0x1C) = 0;
        *(s32 **)gEventTimer = &refreshEventTimerBestSplit;
        colorIndex = *(s32 *)(gEventTimer + 0x1C);
    }
    if (colorIndex & 0x1000) {
        colorIndex = 0;
    } else {
        colorIndex = 6;
    }
    queueDrawRecord(*(s32 **)(gEventTimerLabels + gTextLanguage * 8 + 0xBB8), *(s16 *)(gEventTimerLabels + gTextLanguage * 8 + 0xBBC), *(s16 *)(gEventTimerLabels + gTextLanguage * 8 + 0xBBE), 8, (s16) colorIndex);
    queueDrawRecord(gEventTimer + 0x120, 0xDC, 0x30, 0, (s16) colorIndex);
}

