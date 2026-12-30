#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

/* Sets up car 2's event timer slot, then makes the timer's per-frame update draw its sprite. */
void func_801BAC08(void) {
    setupEventCarSlot(2);
    ((struct RaceEventTimer *)gEventTimer)->update = drawEventTimerSprite;
}

