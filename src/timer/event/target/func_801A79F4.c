#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0x20]; u16 unk20; u8 pad22[0x1E]; f64 unk40; u8 pad48[0x3A]; u8 unk82; u8 unk83; u8 unk84; u8 unk85; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0x3A]; u8 unk82; u8 unk83; u8 unk84; u8 unk85; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
extern u16 gEventTimerRowOffset;

/* Copies the target's value and row offset into the event timer, then redraws its sprite and draw entry. */
void func_801A79F4(void) {
    eventTimerTarget = gEventTimer->unkC;
    gEventTimer->unk83 = gEventTimerRowOffset;
    gEventTimer->unk40 = eventTimerTarget->unk40;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

