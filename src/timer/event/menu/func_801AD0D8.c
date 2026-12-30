#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 gEventTimer;
extern s16 gEventMenuSel;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Copies the menu's selected entry into the event timer, redraws its sprite and queues the timer's draw entry. */ void func_801AD0D8(void) {
    *(s8 *)((s8 *)gEventTimer + 0x83) = (s8)gEventMenuSel;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
