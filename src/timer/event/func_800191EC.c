#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gEventTimer;
extern u16 gEventSplitLabelEnabled;
extern s32 gSplitHistory;
extern s32 showEventSplitDelta;
s32 eventTimerAdd(s32 *, s32, s32);

/* Stores a split value in the split history, makes splitIndex the current split, and queues the split callback when gEventSplitLabelEnabled is clear. */ void func_800191EC(s32 splitIndex, s32 splitValue) {
    (&gSplitHistory)[splitIndex] = splitValue;
    *(s16 *)((u8 *)gEventTimer + 0x156) = splitIndex;
    if (gEventSplitLabelEnabled == 0) {
        eventTimerAdd(&showEventSplitDelta, 0x1801, 1);
    }
}

