#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad[0x120]; s16 unk120; u8 pad122[0x26]; s16 unk148; } S1;
typedef struct { u8 pad0[0xC]; S1 *unkC; u8 pad10[0x75]; u8 unk85; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Points the event timer at its target, sets the timer's fade alpha to full (0xFF) or dim (0x60) by the target's state, then updates the sprite and draw entry. */ void func_801C0138(void) {
    S0 *timer = gEventTimer;

    eventTimerTarget = timer->unkC;
    if (eventTimerTarget->unk120 == 1) {
        timer->unk85 = 0xFF;
    } else {
        timer->unk85 = 0x60;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

