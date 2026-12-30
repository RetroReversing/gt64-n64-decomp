#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0x22]; u16 unk22; u8 pad24[0x1C]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xD0]; u16 unk146; u8 pad148[0x15]; u8 unk15D; } S1;
typedef struct S2 { u8 pad0[0xC]; S1 *unkC; } S2;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0xC]; s32 unk1C; u8 pad20[2]; u16 unk22; u8 pad24[2]; u8 unk26[0x1A]; f64 unk40; f64 unk48; u8 pad50[0x24]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[3]; u8 unk84; u8 pad85[0x93]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void loadEventTimerLabel(void *);
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
void D_8000172C(void);

/* Points eventTimerTarget at this timer's target and, when the target's slot value changes, copies it and resets the display value; then redraws the timer sprite and queues its draw entry. */ void func_801B2858(void) {
    eventTimerTarget = gEventTimer->unkC;
    if (gEventTimer->unk22 != eventTimerTarget->unk22) {
        gEventTimer->unk22 = eventTimerTarget->unk22;
        gEventTimer->unk76 = gEventTimer->unk22 + 0x15D;
        gEventTimer->unk118 |= 0x80;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
