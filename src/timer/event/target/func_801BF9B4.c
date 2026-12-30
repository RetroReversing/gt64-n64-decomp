#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad[0x120]; s16 unk120; u8 pad122[0x26]; s16 unk148; } EventTimerTarget;
typedef struct { u8 pad0[0xC]; EventTimerTarget *target; u8 pad10[0x75]; u8 labelAlpha; } EventTimer;
extern EventTimer *gEventTimer;
extern EventTimerTarget *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Same as updateEventTimerTargetLabelFrame with the alpha choice reversed: 0x60 when the target flag is set, 0xFF when it is clear. Then advances the sprite and queues it for drawing. */
void func_801BF9B4(void) {
    EventTimer *timer = gEventTimer;

    eventTimerTarget = timer->target;
    if (eventTimerTarget->unk120 != 0) {
        timer->labelAlpha = 0x60;
    } else {
        timer->labelAlpha = 0xFF;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

