#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Advances the event timer sprite with animation on, then inserts its draw entry (label frame update). */ void func_801B29D0(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
