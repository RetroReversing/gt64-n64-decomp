#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u16 v[11]; } A;
typedef struct S1 { u8 pad0[0x140]; s16 unk140; } S1;
typedef struct { u8 pad0[0xC]; S1 *unkC; u8 pad10[0x66]; u16 unk76; u8 pad78[0xA0]; u8 unk118; u8 pad119[0x27]; s16 unk140; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
extern A D_801C13D0;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/**
 * Syncs event timer level from its target
 */
void func_801B2680(void) {
    eventTimerTarget = gEventTimer->unkC;
    if (eventTimerTarget->unk140 != gEventTimer->unk140) {
        A valueTable = D_801C13D0;
        gEventTimer->unk140 = eventTimerTarget->unk140;
        gEventTimer->unk76 = valueTable.v[gEventTimer->unk140];
        gEventTimer->unk118 |= 0x80;
    }
    if (gEventTimer->unk76 != 0xFFFF) {
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}

