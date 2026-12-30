#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void **gEventTimer;
extern s8 eventTimerSlideStep;
extern s16 gEventType;
extern int selectEventTimerUpdate;
extern int queueEventRecordPhase;
extern int enterEventTimerHoldState;

void resetEventTimerCounters(void);
void addEventTimerRange(int, int);

/* Reacts to the slide step reaching +2 (reset counters, add the 0x4000 range, then pick
 * the record phase for event type 6 or the normal update otherwise) or -2 (enter hold). */
void func_80003BB4(void) {
    if (eventTimerSlideStep == 2) {
        resetEventTimerCounters();
        addEventTimerRange(0x4000, 0x4FFF);
        if (gEventType != 6) {
            *gEventTimer = &selectEventTimerUpdate;
        } else {
            *gEventTimer = &queueEventRecordPhase;
        }
    }
    if (eventTimerSlideStep == -2) {
        *gEventTimer = &enterEventTimerHoldState;
    }
}
