#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

/* Sets up car slot 1 for the event timer and switches the timer's state callback to the sprite draw routine. */ void func_801BABD4(void) {
    setupEventCarSlot(1);
    *(void **)gEventTimer = drawEventTimerSprite;
}
