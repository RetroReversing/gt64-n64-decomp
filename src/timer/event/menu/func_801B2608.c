#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gEventTimer;
void drawEventTimerMenu(s16, u16);

/* Draws the event timer menu for the current selection, using the racer number from the timer object. */ void func_801B2608(void) {
    u16 racerNum;
    s16 menuIndex;

    racerNum = *(u16 *)((s8 *)gEventTimer + 0x22);
    menuIndex = *(s16 *)((s8 *)gEventTimer + 0x140);
    drawEventTimerMenu(menuIndex, racerNum);
}
