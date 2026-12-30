#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad[0x120]; s16 unk120; u8 pad122[0x26]; s16 unk148; } S1;
typedef struct { u8 pad0[0xC]; S1 *unkC; u8 pad10[0x75]; u8 unk85; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Points eventTimerTarget at the timer's target and sets the timer's fade-out alpha: 0x60 while the target's state at 0x120 is zero, otherwise 0xFF. Then redraws the sprite. */ void func_801BFA6C(void) {
    S0 *eventTimer = gEventTimer;

    eventTimerTarget = eventTimer->unkC;
    if (eventTimerTarget->unk120 == 0) {
        eventTimer->unk85 = 0x60;
    } else {
        eventTimer->unk85 = 0xFF;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

