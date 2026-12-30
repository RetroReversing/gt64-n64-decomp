#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct EventTimer {
    u8 pad[0x120];
    void *label;
} EventTimer;

extern u8 *gEventTimer;
extern u8 eventTimerTargetLabel0[];
extern u8 eventTimerTargetLabel1[];
extern u8 eventTimerTargetLabel2[];
EventTimer *eventTimerAdd(void (*)(void), s32, s32);
void armEventTimerTarget(void);

/* Queues three target timers, each armed with its own label entry, then clears the
 * flag at 0x150 of the event timer. */
void func_801A7170(void) {
    eventTimerAdd(armEventTimerTarget, 0x4010, 1)->label = eventTimerTargetLabel0;
    eventTimerAdd(armEventTimerTarget, 0x4011, 1)->label = eventTimerTargetLabel1;
    eventTimerAdd(armEventTimerTarget, 0x4012, 1)->label = eventTimerTargetLabel2;
    gEventTimer[0x150] = 0;
}

