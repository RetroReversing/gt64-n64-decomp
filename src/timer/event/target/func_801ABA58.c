#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void drawEventLabels(u8 *, s32);

/* Makes the timer's current target the active one and draws its label block in the event menu. */ void func_801ABA58(void) {
    eventTimerTarget = *(u8 **)(gEventTimer + 0xC);
    drawEventLabels(*(u8 **)(eventTimerTarget + 0x164) + 0x30, 0x40);
}

