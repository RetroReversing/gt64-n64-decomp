#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern char D_801AACC0[];
void eventTimerAdd(void *, s32, s32);

/* Queues the slide-entry data at D_801AACC0 on the event timer, due at tick 0x4610. */ void func_801AAC94(void) {
    eventTimerAdd(D_801AACC0, 0x4610, 1);
}

