#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad[0x120]; s16 unk120; u8 pad122[0x26]; s16 unk148; } S1;
typedef struct { u8 pad0[0xC]; S1 *unkC; u8 pad10[0x75]; u8 unk85; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Points the event timer at its target and sets the label's draw alpha from the target's state (0xFF when the target flag is clear, 0x60 otherwise), then advances the sprite and queues it for drawing. */ void func_801C0034(void) {
    S0 *timer = gEventTimer;

    eventTimerTarget = timer->unkC;
    if (eventTimerTarget->unk120 == 0) {
        timer->unk85 = 0xFF;
    } else {
        timer->unk85 = 0x60;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

