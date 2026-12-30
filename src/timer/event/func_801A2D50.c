#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xCA]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; s32 unk10; u8 pad14[0xE]; u16 unk22; u8 unk26[0x1A]; f64 unk40; f64 unk48; f64 unk50; f32 unk58; f32 unk5C; f32 unk60; f32 unk64; u8 pad68[0xC]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[2]; u8 unk83; u8 pad84[0x84]; void *unk108; u8 pad10C[0xC]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; u16 *unk128; u16 unk12C; u8 pad12E[0x12]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; u8 pad154[2]; s16 unk156; u8 pad158[4]; s16 unk15C; s16 unk15E; s16 unk160; u8 pad162[2]; s32 unk164; } S0;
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
extern u8 gEventTimerValueTable[];
extern u8 *gEventTimerValueNext;
void eventTimerLoadAssetSet(s32);
void eventTimerStartMusic(s32);
void startEventFade(s32, s32, s32, s32);
void beginEventTimerLabelSetup(void);
void setupEventTimerLabelPlain(void);
void beginEventFinishScreen(void);
void eventTimerInitSlideState(void);
void eventTimerWaitForFade(void);

/* Starts the event's main sequence: loads asset set 2 and music 1, registers the three follow-up timer callbacks, clears the scroll values, starts the fade, sets up the slide state and waits for the fade to finish. */ void func_801A2D50(void) {
    eventTimerLoadAssetSet(2);
    eventTimerStartMusic(1);
    eventTimerAdd(beginEventTimerLabelSetup, 0x4001, 1);
    eventTimerAdd(setupEventTimerLabelPlain, 0x4002, 1);
    eventTimerAdd(beginEventFinishScreen, 0x4003, 0);
    gEventTimer->unk40 = 0.0;
    gEventTimer->unk15C = 0xFF;
    gEventTimer->unk15E = 0;
    gEventTimerValueNext = gEventTimerValueTable;
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    eventTimerInitSlideState();
    setEventTimerCallback(eventTimerWaitForFade, 0);
}

