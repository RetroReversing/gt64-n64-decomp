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
extern s32 gEventRecordSplit1;
extern s16 eventRecordSlotSecond;
extern u16 gTextLanguage;
void formatRaceTime(s32, void *);
void func_80048D54(void *, void *, ...);
extern u8 D_801CAE30[];
extern u8 D_801CAE38[];
extern u8 D_801CAE48[];
extern u8 D_801CAE54[];
extern u8 D_801CAE68[];
extern u8 D_801CAE70[];
void eventTimerDrawHud(void);

/* Writes the race time and the lap/split label into the timer's text buffers, choosing the label strings for the current language, then switches the per-frame callback to eventTimerDrawHud. */ void func_801B8448(void) {
    formatRaceTime(gEventRecordSplit1, (u8 *)gEventTimer + 0x120);
    switch (gTextLanguage) {
    case 0:
        func_80048D54((u8 *)gEventTimer + 0x130, D_801CAE30, eventRecordSlotSecond + 1);
        func_80048D54((u8 *)gEventTimer + 0x160, D_801CAE38);
        break;
    case 1:
        func_80048D54((u8 *)gEventTimer + 0x130, D_801CAE48, eventRecordSlotSecond + 1);
        func_80048D54((u8 *)gEventTimer + 0x160, D_801CAE54);
        break;
    case 2:
        func_80048D54((u8 *)gEventTimer + 0x130, D_801CAE68, eventRecordSlotSecond + 1);
        func_80048D54((u8 *)gEventTimer + 0x160, D_801CAE70);
        break;
    }
    gEventTimer->unk0 = eventTimerDrawHud;
}

