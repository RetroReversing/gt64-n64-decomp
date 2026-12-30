#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void eventTimerAdd(void *, s32, s32, s32);
extern s32 *gEventTimer;
extern u8 gSplitHistory[];
extern s32 showEventSplitDelta;

/* Stores the current time as split splitIndex. The first pass through a checkpoint fills its reference slot; later passes update the current slot and queue the split display. */
void func_80015698(s32 splitIndex) {
    s32 *splitSlot;
    s32 *timer;

    splitSlot = (s32 *)(gSplitHistory + splitIndex * 4);
    if (splitSlot[0x120 / 4] == 0) {
        timer = gEventTimer;
        splitSlot[0x120 / 4] = timer[0x134 / 4] / 10;
        ((s16 *)timer)[0x156 / 2] = splitIndex;
        return;
    }
    timer = gEventTimer;
    splitSlot[0] = timer[0x134 / 4] / 10;
    ((s16 *)timer)[0x156 / 2] = splitIndex;
    eventTimerAdd(&showEventSplitDelta, 0x1801, 1, splitIndex);
}
