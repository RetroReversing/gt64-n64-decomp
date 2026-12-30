#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Advances the event timer sprite one animated step, then queues it for drawing. */ void func_801BD678(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
