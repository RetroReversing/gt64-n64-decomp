#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x12]; u16 unk22; u8 pad24[0x1C]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xCA]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; s32 unk10; u8 pad14[8]; s32 unk1C; u8 pad20[2]; u16 unk22; u8 unk26[0x1A]; f64 unk40; f64 unk48; f64 unk50; f32 unk58; f32 unk5C; f32 unk60; f32 unk64; u8 pad68[0xC]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[2]; u8 unk83; u8 pad84[0x84]; void *unk108; u8 pad10C[0xC]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; u16 *unk128; u16 unk12C; u8 pad12E[0x12]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; s16 unk154; s16 unk156; s16 unk158; s16 unk15A; s16 unk15C; s16 unk15E; s16 unk160; u8 pad162[2]; s32 unk164; } S0;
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
extern s16 gEventMenuSel[];
extern s16 gEventTimerSetupIndex;
extern u16 gEventPlayerRecordId[];
extern void (*eventConfirmEntryCallback)(void);
void stepEventMenuCursor(void *, s32);
s32 pollEventMenuInput(s32);
void initEventTimerSlideEntry(void);
void eventTimerCountdownTick(void);
void startEventTimerRecordSetup(void);

/**
 * Event menu selection step
 */
void func_801A567C(void) {
    s32 input;

    do {
        stepEventMenuCursor(&gEventTimerSetupIndex, 0xD);
    } while (gEventMenuSel[7] + 1 == gEventPlayerRecordId[0]);
    input = pollEventMenuInput(0);
    if (input > 0) {
        gEventPlayerRecordId[1] = gEventMenuSel[7] + 1;
        gEventTimer->unk160 = 1;
        gEventTimer->unk1C = 0x3C;
        gEventTimer->unk15E = 0xE;
        gEventTimer->unk158 = 0x4800;
        gEventTimer->unk15A = 0x48FF;
        eventConfirmEntryCallback = initEventTimerSlideEntry;
        gEventTimer->unk0 = eventTimerCountdownTick;
    } else if (input < 0) {
        gEventTimer->unk0 = startEventTimerRecordSetup;
    }
}

