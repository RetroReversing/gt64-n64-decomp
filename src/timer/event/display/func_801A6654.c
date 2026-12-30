#include "decompdecomp_sync_ec43a836fa767ae60130.h"
#line 1 "func.c"
extern EventTimer *gEventTimer;
extern void eventTimerFree(void);

void eventTimerUpdateSprite(s32 animate);
void insertEventTimerDrawEntry(void);

/* Slides the event timer off to the left. Once its x reaches -64 it switches its update callback to eventTimerFree, then updates the sprite and queues it for drawing. */
void func_801A6654(void) {
    EventTimer *timer;

    timer = gEventTimer;
    if (timer->x <= -64.0) {
        timer->update = eventTimerFree;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

