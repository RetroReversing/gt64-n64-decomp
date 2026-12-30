#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Advances the event timer sprite with animation on, then inserts its draw entry (label main draw step). */ void func_801BD5F4(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
