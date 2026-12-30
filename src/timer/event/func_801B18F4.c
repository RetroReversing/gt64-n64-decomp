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

typedef struct { u16 v[11]; } E;
extern E gEventTimerControllerRows[];

/* Selects the controller for the event timer: stores it, loads its 10 parameter values into the timer, and resets the menu row to 0. */ void func_801B18F4(s32 controller) {
    gEventTimer->unk22 = controller;
    gEventTimer->unk120 = 1;
    *(u16 *)((u8 *)gEventTimer + 0x122) = gEventTimerControllerRows[controller].v[0];
    *(u16 *)((u8 *)gEventTimer + 0x124) = gEventTimerControllerRows[controller].v[1];
    *(u16 *)((u8 *)gEventTimer + 0x126) = gEventTimerControllerRows[controller].v[2];
    *(u16 *)((u8 *)gEventTimer + 0x128) = gEventTimerControllerRows[controller].v[3];
    *(u16 *)((u8 *)gEventTimer + 0x12a) = gEventTimerControllerRows[controller].v[4];
    *(u16 *)((u8 *)gEventTimer + 0x12c) = gEventTimerControllerRows[controller].v[5];
    *(u16 *)((u8 *)gEventTimer + 0x12e) = gEventTimerControllerRows[controller].v[6];
    *(u16 *)((u8 *)gEventTimer + 0x130) = gEventTimerControllerRows[controller].v[7];
    *(u16 *)((u8 *)gEventTimer + 0x132) = gEventTimerControllerRows[controller].v[8];
    *(u16 *)((u8 *)gEventTimer + 0x134) = gEventTimerControllerRows[controller].v[9];
    *(u16 *)((u8 *)gEventTimer + 0x140) = 0;
}

