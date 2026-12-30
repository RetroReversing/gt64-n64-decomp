#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct TimerTarget { u8 pad0[0xC]; struct TimerTarget *unkC; u8 pad10[0x12]; u16 unk22; u8 pad24[0x1C]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xCA]; f64 unk140; } TimerTarget;
typedef struct EventTimer { void (*unk0)(void); u8 pad4[8]; TimerTarget *unkC; s32 unk10; u8 pad14[8]; s32 unk1C; u8 pad20[2]; u16 unk22; u8 unk26[0x1A]; f64 unk40; f64 unk48; f64 unk50; f32 unk58; f32 unk5C; f32 unk60; f32 unk64; u8 pad68[0xC]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[2]; u8 unk83; u8 pad84[0x84]; void *unk108; u8 pad10C[0xC]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; u16 *unk128; u16 unk12C; u8 pad12E[0x12]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; s16 unk154; s16 unk156; s16 unk158; s16 unk15A; s16 unk15C; s16 unk15E; s16 unk160; u8 pad162[2]; s32 unk164; } EventTimer;
extern EventTimer *gEventTimer;
extern TimerTarget *eventTimerTarget;
void eventTimerAdd(void (*)(void), s32, s32);
void setEventTimerCallback(void (*)(void), void (*)(void));
void startEventTimerEntryWait(void);
void beginEventTimerSlideVariant(void);
void eventTimerStartEntrySlide(void);
void enterEventTimerMenu(void);
void func_801A3D84(void);

/* Queues the event timer's entry callbacks (slide-in, label and poll menu), sets the slide and wait values, then starts the entry wait. */
void func_801A3BA0(void) {
    eventTimerAdd(beginEventTimerSlideVariant, 0x4080, 1);
    gEventTimer->unk152 = 0x122;
    gEventTimer->unk151 = 1;
    eventTimerAdd(eventTimerStartEntrySlide, 0x4081, 1);
    gEventTimer->unk154 = 1;
    gEventTimer->unk156 = 0x15B;
    gEventTimer->unk140 += 288.0;
    gEventTimer->unk164 = 0x120;
    gEventTimer->unk148 = 16.0;
    eventTimerAdd(enterEventTimerMenu, 0x4501, 1);
    *(s16 *)((u8 *)gEventTimer + 0x162) = 0;
    gEventTimer->unk160 = 0;
    gEventTimer->unk0 = func_801A3D84;
    startEventTimerEntryWait();
}

