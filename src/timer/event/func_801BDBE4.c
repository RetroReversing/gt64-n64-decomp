#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x40]; f64 unk40; } Rec_D_800DB5D4;
typedef struct { u8 pad0[0xC]; Rec_D_800DB5D4 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0x2E]; u16 unk76; } Rec_D_800DB5D0;
typedef struct { u8 pad0[0x10]; u8 unk10[8]; s32 unk18; u8 pad1C[4]; f64 unk20; } Rec_s0;
extern Rec_D_800DB5D0 *gEventTimer;
extern Rec_D_800DB5D4 *eventTimerTarget;
void queueDrawRecord(void *, s32, s32, u16, s16);
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);
/* Per-frame update for the event timer's labels: follows the track target's x, queues the two label draws at that position, and updates the sprite when one is active. */ void func_801BDBE4(void) {
    s32 targetX;
    Rec_s0 *labelState;
    eventTimerTarget = gEventTimer->unkC;
    labelState = (Rec_s0 *) ((u8 *) gEventTimer + 0x120);
    targetX = (s32) eventTimerTarget->unk40;
    gEventTimer->unk40 = (f64) targetX + labelState->unk20;
    queueDrawRecord(labelState, targetX + 0x18, labelState->unk18, 7, 3);
    queueDrawRecord(labelState->unk10, targetX + 0x68, labelState->unk18, 7, 3);
    if (gEventTimer->unk76 != 0xFFFF) {
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}

