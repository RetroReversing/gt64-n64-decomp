#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void eventTimerFree(void);
extern void **gEventTimer;

/* Sets the event timer's update callback to eventTimerFree, so the timer is freed on the next update. */ void func_801ADDE8(void) {
    *gEventTimer = &eventTimerFree;
}

