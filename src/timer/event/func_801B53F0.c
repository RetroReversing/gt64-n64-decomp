#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0x40]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xEA]; s16 unk160; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0xC]; s32 unk1C; u8 pad20[0x20]; f64 unk40; f64 unk48; u8 pad50[0x26]; u16 unk76; u8 pad78[8]; u16 unk80; u8 pad82[0x96]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void loadEventTimerLabel(void *);
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
void requestScreenFade(s32, s32, s32, s32);
void addEventTimerRange(s32, s32);
void stepEventTimerRecordLoad(void);
void beginEventTimerLabelMenu(void);

/* Fade step of the event timer, keyed on its state word at 0x120: at zero it starts a white fade and waits for it, and when negative it adds the 0x6001..0x6FFF range and moves to the next step. */ void func_801B53F0(void) {
    s16 *statePtr = &gEventTimer->unk120;
    s16 state = *statePtr;

    if (state == 0) {
        requestScreenFade(0xFF, 0xFF, 0xFF, 0x20);
        gEventTimer->unk0 = stepEventTimerRecordLoad;
    } else if (state < 0) {
        addEventTimerRange(0x6001, 0x6FFF);
        gEventTimer->unk0 = beginEventTimerLabelMenu;
    }
}

