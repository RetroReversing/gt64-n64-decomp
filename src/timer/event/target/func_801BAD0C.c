#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

/* Sets up car slot 7 and switches the event timer over to drawEventTimerSprite. */ void func_801BAD0C(void) {
    setupEventCarSlot(7);
    *(void **)gEventTimer = drawEventTimerSprite;
}
