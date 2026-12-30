#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Updates the event timer label sprite with flag 1, then adds it to the draw list. */ void func_801B27E8(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
