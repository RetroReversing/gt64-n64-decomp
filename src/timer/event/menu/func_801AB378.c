#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern char D_801AB3A4[];
void *eventTimerAdd(void *, s32, s32);

/* Adds an event timer that opens queueEventTimerSettingsMenu, sorted at key 0x4610 and linked to the current timer. */ void func_801AB378(void) {
    eventTimerAdd(D_801AB3A4, 0x4610, 1);
}
