#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0x1C]; u16 *unk1C; u8 pad20[0x20]; f64 unk40; } S1;
typedef struct { void *unk0; u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0x2E]; u16 unk76; u8 pad78[0xA0]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; u16 *unk128; u16 unk12C; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

extern u16 padButtonsPressed;
extern u8 eventTimerSlideStep;
void moveMenuCursor(void *, s32);
void addEventTimerRange(s32, s32);
void beginEventTimerInputState(void);
void initEventSlideChoice(void);
void eventTimerFree(void);

/* Handles A-press on the event timer menu: the cursor row picks the action (0 goes to
   beginEventTimerInputState, 1 to initEventSlideChoice, 2 frees the timer), then the menu redraws. */
void func_801BFCE0(void) {
    moveMenuCursor((u8 *)gEventTimer + 0x120, 2);
    if (padButtonsPressed & 0x8000) {
        if (gEventTimer->unk120 == 0) {
            eventTimerSlideStep = 9;
            gEventTimer->unk0 = beginEventTimerInputState;
        } else if (gEventTimer->unk120 == 1) {
            gEventTimer->unk0 = initEventSlideChoice;
        } else if (gEventTimer->unk120 == 2) {
            eventTimerSlideStep = 0xA;
            gEventTimer->unk0 = eventTimerFree;
        }
        addEventTimerRange(0x11, 0x1F);
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
