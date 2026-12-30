#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Draws one frame of the event timer: updates sprite slot 1 and inserts its draw entry. */ void func_801B7120(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
