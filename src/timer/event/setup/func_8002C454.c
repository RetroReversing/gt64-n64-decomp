#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 eventTimerSetRandomGap();
extern void *gEventTimer;

/* Marks the timer's 0x122 field with 0xAA00, then picks a random gap for the event timer. */ void func_8002C454(void) {
    *(u16 *)((s8 *)gEventTimer + 0x122) = 0xAA00;
    eventTimerSetRandomGap();
}

