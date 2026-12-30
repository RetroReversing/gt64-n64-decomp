#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
void setupEventCarSlot(s32);
void drawEventTimerSprite(void);
/* Sets up car slot 5 and switches the event timer over to drawEventTimerSprite. */ void func_801BACA4(void) {
    setupEventCarSlot(5);
    *(void **)gEventTimer = drawEventTimerSprite;
}
