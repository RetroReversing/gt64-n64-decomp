#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Refreshes the ranking timer label sprite in its shown state and queues it for drawing. */ void func_801BD20C(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
