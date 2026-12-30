#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct TimerTarget { u8 pad0[0xC]; struct TimerTarget *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xCA]; f64 unk140; } TimerTarget;
typedef struct EventTimer { void (*unk0)(void); u8 pad4[8]; TimerTarget *unkC; s32 unk10; u8 pad14[0xE]; u16 unk22; u8 unk26[0x1A]; f64 unk40; f64 unk48; f64 unk50; f32 unk58; f32 unk5C; f32 unk60; f32 unk64; u8 pad68[0xC]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[2]; u8 unk83; u8 pad84[0x84]; void *unk108; u8 pad10C[0xC]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; u16 *unk128; u16 unk12C; u8 pad12E[0x12]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; u8 pad154[2]; s16 unk156; u8 pad158[4]; s16 unk15C; s16 unk15E; s16 unk160; u8 pad162[2]; s32 unk164; } EventTimer;
extern EventTimer *gEventTimer;
extern TimerTarget *eventTimerTarget;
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
extern u8 D_801C0E4C[];
extern f64 D_801CA398;
extern u16 eventTimerVariantFlag;
extern u16 gRankLookupResult;
extern u16 D_801C0EAA[];
extern u16 D_801C0E9A[];
void loadEventTimerLabel(void *);
void tickEventTimerSpriteDraw(void);

/* Sets up the event timer's display: loads its label, places it at x 144, sets its start value, picks a sprite index from a table (by mode 0x1234 or not), sets flag 0x80 and hands the timer to tickEventTimerSpriteDraw. */
void func_801ADCD8(void) {
    loadEventTimerLabel(D_801C0E4C);
    gEventTimer->unk40 = 144.0;
    gEventTimer->unk48 = D_801CA398;
    if (eventTimerVariantFlag == 0x1234) {
        gEventTimer->unk76 = D_801C0EAA[gRankLookupResult];
        gEventTimer->unk118 |= 0x80;
    } else {
        gEventTimer->unk76 = D_801C0E9A[gRankLookupResult];
        gEventTimer->unk118 |= 0x80;
    }
    gEventTimer->unk0 = tickEventTimerSpriteDraw;
}

