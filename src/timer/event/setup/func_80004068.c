#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
#line 1 "func.c"
extern void initEventTimerBoot(void);
extern struct RaceEventTimer *gEventTimer;

/* Sets the event timer's per-frame update to initEventTimerBoot, so the boot setup runs on the next tick. */
void func_80004068(void) {
    gEventTimer->update = initEventTimerBoot;
}

