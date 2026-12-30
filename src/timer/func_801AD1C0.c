#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0x22]; u16 unk22; u8 pad24[0x1C]; f64 unk40; f64 unk48; f64 unk50; u8 pad58[0x1C]; s16 unk74; } S1;
typedef struct { void (*unk0)(void); u8 pad4[8]; S1 *unkC; s32 unk10; u8 pad14[0xE]; u16 unk22; u8 pad24[2]; u8 unk26[0x1A]; f64 unk40; f64 unk48; f64 unk50; f32 unk58; f32 unk5C; f32 unk60; f32 unk64; u8 pad68[0xC]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[0x87]; s32 unk108; u8 pad10C[0xC]; u8 unk118; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
extern u8 D_801C9CA8[];
void func_80048D54(void *, void *);
void eventTimerAdd(void (*)(void), s32, s32);
void startEventTimerTargetMove(void);
void startEventTimerTargetMoveMode2(void);
void initEventTimerTrackStart(void);
void beginEventTimerTrackPoint(void);
void resetEventTimerForTrackRecord(void);
void syncEventTimerFromTarget(void);

/* Sets up an event timer phase: registers the five phase callbacks at successive timer slots, copies the target racer's physics values into the event state, resets the motion fields, and installs the per-frame update callback. */ void func_801AD1C0(void) {
    func_80048D54(gEventTimer->unk26, D_801C9CA8);
    eventTimerAdd(startEventTimerTargetMove, gEventTimer->unk10 + 2, 1);
    eventTimerAdd(startEventTimerTargetMoveMode2, gEventTimer->unk10 + 3, 1);
    eventTimerAdd(initEventTimerTrackStart, gEventTimer->unk10 + 4, 1);
    eventTimerAdd(beginEventTimerTrackPoint, gEventTimer->unk10 + 5, 1);
    eventTimerAdd(resetEventTimerForTrackRecord, gEventTimer->unk10 + 6, 1);
    eventTimerTarget = gEventTimer->unkC;
    gEventTimer->unk40 = eventTimerTarget->unk40;
    gEventTimer->unk48 = eventTimerTarget->unk48;
    gEventTimer->unk50 = eventTimerTarget->unk50;
    gEventTimer->unk22 = eventTimerTarget->unk22;
    gEventTimer->unk74 = eventTimerTarget->unk74;
    gEventTimer->unk5C = 0.0f;
    gEventTimer->unk64 = 0.0f;
    gEventTimer->unk60 = 0.0f;
    gEventTimer->unk58 = 1.0f;
    gEventTimer->unk108 = 0;
    gEventTimer->unk80 = 0;
    gEventTimer->unk76 = 0;
    gEventTimer->unk118 |= 0x80;
    gEventTimer->unk0 = syncEventTimerFromTarget;
}

