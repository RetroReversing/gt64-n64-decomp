#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xCA]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; s32 unk10; u8 pad14[8]; s32 unk1C; u8 pad20[2]; u16 unk22; u8 unk26[0x1A]; f64 unk40; f64 unk48; f64 unk50; f32 unk58; f32 unk5C; f32 unk60; f32 unk64; u8 pad68[0xC]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[2]; u8 unk83; u8 pad84[0x84]; void *unk108; u8 pad10C[0xC]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; u16 *unk128; u16 unk12C; u8 pad12E[0x12]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; u8 pad154[2]; s16 unk156; u8 pad158[4]; s16 unk15C; s16 unk15E; s16 unk160; u8 pad162[2]; s32 unk164; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
void eventTimerAdd(void (*)(void), s32, s32);
void setEventTimerCallback(void (*)(void), void (*)(void));
void startEventTimerEntryWait(void);
void beginEventTimerSlide(void);
void beginEventTimerSlideVariant(void);
void eventTimerStartEntrySlide(void);
void eventTimerSetupPhase(void);
void addEventTimerRange(s32, s32);
extern s16 eventMenuCursors[];
void navigateMenuCursor(void *, s32, s32);
s32 pollEventMenuInput(s32);
void requestScreenFade(s32, s32, s32, s32);
void drawEventMenu(void);
void onEventMenuCloseTimer(void);
void updateEventMenuTransition(void);
void eventMenuFadeDispatch(void);

/* Per-frame update for the event prompt menu: moves the cursor, then on a confirm press either starts the chosen option (cursor 1 queues a timer and a fade) or, on the back option, sets the state flag and switches to the exit state; a back press moves the cursor to the back option. */ void func_801AEEB4(void) {
    s32 input;

    navigateMenuCursor(&eventMenuCursors[1], 3, 0);
    drawEventMenu();
    input = pollEventMenuInput(0);
    if (input != 0 && eventMenuCursors[1] != 3) {
        if (input > 0) {
            if (eventMenuCursors[1] == 1) {
                gEventTimer->unk1C = 0x10;
                eventTimerAdd(onEventMenuCloseTimer, 0x4FFF, 1);
            }
            requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
            gEventTimer->unk0 = eventMenuFadeDispatch;
        } else {
            eventMenuCursors[1] = 3;
        }
    } else if (input != 0 && eventMenuCursors[1] == 3) {
        *(s16 *)((u8 *)gEventTimer + 0x128) = 1;
        setEventTimerCallback(updateEventMenuTransition, 0);
    }
}

