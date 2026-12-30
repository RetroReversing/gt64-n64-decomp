#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

/* Sets up car slot 4 with setupEventCarSlot, then switches the event timer's update callback to drawEventTimerSprite. */ void func_801BAC70(void) {
    setupEventCarSlot(4);
    *(void **)gEventTimer = drawEventTimerSprite;
}
