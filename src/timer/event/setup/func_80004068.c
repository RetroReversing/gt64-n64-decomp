#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void initEventTimerBoot(void);
extern struct RaceEventTimer *gEventTimer;

/* Sets the event timer's per-frame update to initEventTimerBoot, so the boot setup runs on the next tick. */
void func_80004068(void) {
    gEventTimer->update = initEventTimerBoot;
}

