#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct EventTimerTarget {
    u8 pad0[0x140];
    f64 targetY;
} EventTimerTarget;

typedef struct EventTimer {
    void (*update)(void);
    u8 pad4[8];
    EventTimerTarget *target;
    u8 pad10[0x30];
    f64 y;
    u8 pad48[0xDC];
    f32 displayY;
    u8 pad128[4];
    u16 selection;
} EventTimer;

extern EventTimer *gEventTimer;
extern EventTimerTarget *eventTimerTarget;
void applyEventTimerSelection(void);

/**
 * Links the event timer to its target, sets its display Y from the target's
 * offset, clears the selection, and switches the update to applyEventTimerSelection.
 */
void func_801A8CA4(void) {
    eventTimerTarget = gEventTimer->target;
    gEventTimer->displayY = eventTimerTarget->targetY + gEventTimer->y;
    gEventTimer->selection = 0xFFFF;
    gEventTimer->update = applyEventTimerSelection;
}

