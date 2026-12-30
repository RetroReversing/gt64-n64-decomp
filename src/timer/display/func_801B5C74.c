#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad[0x120]; s16 unk120; u8 pad122[0x26]; s16 unk148; } S1;
typedef struct { u8 pad0[0xC]; S1 *unkC; u8 pad10[0x75]; u8 unk85; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Per-frame panel callback: sets the panel state from the target's state field, then advances the sprite and inserts the draw entry. */ void func_801B5C74(void) {
    S0 *p = gEventTimer;

    eventTimerTarget = p->unkC;
    if (eventTimerTarget->unk148 == 9) {
        p->unk85 = 0xFF;
    } else {
        p->unk85 = 0x60;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

