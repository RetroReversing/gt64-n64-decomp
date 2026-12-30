#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
#line 1 "func.c"
extern u16 gEventTimerRangeCount;
extern u16 gEventTimerRangeLow[];
extern u16 gEventTimerRangeHigh[];
/* Adds the range between valueA and valueB (low and high ends) to the event timer range table; returns 0 on success, or 1 when the table is full or the range is empty. */ s32 func_800017B4(u16 valueA, u16 valueB) {
    s32 rangeIndex = gEventTimerRangeCount;
    if (rangeIndex >= 4) return 1;
    if (valueA == valueB) return 1;
    if (valueA < valueB) {
        gEventTimerRangeLow[rangeIndex] = valueA;
        gEventTimerRangeHigh[rangeIndex] = valueB;
    } else {
        gEventTimerRangeLow[rangeIndex] = valueB;
        gEventTimerRangeHigh[rangeIndex] = valueA;
    }
    gEventTimerRangeCount = rangeIndex + 1;
    return 0;
}

