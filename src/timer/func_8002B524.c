#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 eventTimerAdd();
s32 drawEventTimerReadout();
extern u8 *gEventTimer;
extern s32 eventTimerTarget;
extern s16 eventTimerFlags[];
extern s32 eventTimerTickExpiry;
extern s32 resetEventTimerRandomGap;
extern s32 eventTimerBeginRandomGap;
extern s32 fuelTimerStart;

/* Per-frame countdown: subtracts 0x14D from the timer; on expiry it clears the state flags, registers two callbacks, starts the fuel timer if the table asks for it, and installs eventTimerTickExpiry. Otherwise it runs drawEventTimerReadout. */ void func_8002B524(void) {
    eventTimerTarget = *(s32 *)(gEventTimer + 0xC);
    *(s32 *)(gEventTimer + 0x1C) -= 0x14D;
    if (*(s32 *)(gEventTimer + 0x1C) <= 0) {
        *(u16 *)(gEventTimer + 0x120) = 0;
        eventTimerAdd(&resetEventTimerRandomGap, *(s32 *)(gEventTimer + 0x10) + 1, 1);
        eventTimerAdd(&eventTimerBeginRandomGap, *(s32 *)(gEventTimer + 0x10) + 1, 1);
        if (eventTimerFlags[*(u16 *)(gEventTimer + 0x22)] & 0xFF) {
            *(u16 *)(gEventTimer + 0x120) |= 2;
            eventTimerAdd(&fuelTimerStart, *(s32 *)(gEventTimer + 0x10) + 2, 1);
        } else {
            *(u16 *)(gEventTimer + 0x120) |= 1;
        }
        *(s32 *)gEventTimer = (s32) &eventTimerTickExpiry;
    }
    drawEventTimerReadout();
}

