#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x40];
    f64 unk40;
} Rec_D_800DB5D4;
typedef struct {
    u8 pad0[0xC];
    Rec_D_800DB5D4 *unkC;
    u8 pad10[0x30];
    f64 unk40;
    u8 pad48[0x2E];
    u16 unk76;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x10];
    u8 unk10[8];
    s32 unk18;
    u8 pad1C[4];
    f64 unk20;
} Rec_s0;
extern Rec_D_800DB5D0 *gEventTimer;
extern Rec_D_800DB5D4 *eventTimerTarget;
void queueDrawRecord(void *arg0, s32 arg1, s32 arg2, u16 arg3, s16 arg4);
void eventTimerUpdateSprite(u8 arg0);
void insertEventTimerDrawEntry(void);

/* Places the event timer at the lap target's Y plus the label offset, queues its two label records, and refreshes the timer sprite while it is visible (unk76 not 0xFFFF). */ void func_801BDEC8(void) {
    s32 targetY;
    Rec_s0 *labelRecord;

    eventTimerTarget = gEventTimer->unkC;
    labelRecord = (Rec_s0 *) ((u8 *) gEventTimer + 0x120);
    targetY = (s32) eventTimerTarget->unk40;
    gEventTimer->unk40 = (f64) targetY + labelRecord->unk20;
    queueDrawRecord(labelRecord, targetY + 0xA4, labelRecord->unk18, 7, 3);
    queueDrawRecord(labelRecord->unk10, targetY + 0xF4, labelRecord->unk18, 7, 3);
    if (gEventTimer->unk76 != 0xFFFF) {
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}
