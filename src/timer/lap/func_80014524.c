#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct EventTimer {
    u8 padding0[0x150];
    s16 current;
    s16 next;
    s16 counter;
    u8 padding156[2];
    s16 prior_mode;
    u8 padding15A[0x10];
    u16 mode;
} EventTimer;

extern EventTimer *gEventTimer;
extern EventTimer *eventTimerTarget;
extern u16 gLapModeForward;
extern u16 gLapModeReverse;

void recordLapSplit(s16);

/* Called once per timer tick: tracks the target's mode changes and counts lap gate crossings.
 * Returns the lap index just completed (-1 if none). If notifySplit is set, records that lap's split. */
s16 func_80014524(s32 notifySplit) {
    s16 completedLap = -1;

    if (gEventTimer->prior_mode != eventTimerTarget->mode) {
        if (eventTimerTarget->mode == gLapModeForward && gEventTimer->prior_mode == gLapModeReverse) {
            gEventTimer->counter++;
            if (gEventTimer->counter == gEventTimer->next) {
                if (notifySplit != 0) {
                    recordLapSplit(gEventTimer->current);
                }
                completedLap = gEventTimer->current;
                gEventTimer->current = gEventTimer->next;
                gEventTimer->next++;
            }
        } else if (gEventTimer->prior_mode == gLapModeForward && eventTimerTarget->mode == gLapModeReverse) {
            gEventTimer->counter--;
        }
        gEventTimer->prior_mode = eventTimerTarget->mode;
    }
    return completedLap;
}

