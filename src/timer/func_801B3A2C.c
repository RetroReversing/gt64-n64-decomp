#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u16 h0; u16 h2; u16 h4; u16 h6; u16 sum; u16 ta; u16 tb; u8 pad[2]; u8 data[0x68];
} Rec801B3A2C;
typedef struct { u8 pad0[0x14]; s32 unk14; s32 unk18; void *unk1C; } Sub801B3A2C;
typedef struct { void *unk0; u8 pad4[0x18]; s32 unk1C; u8 pad20[0x100]; Sub801B3A2C sub; u8 pad140[0xA]; s16 unk14A; } S800DB5D0;
extern S800DB5D0 *gEventTimer;
extern Rec801B3A2C gEventRecordTable[];
extern u16 gEventPlayerRecordId, gRankCount, gEventSubtype, eventTimerVariantFlag, D_800E8882, D_801CB420;
s32 func_801B6CFC(void *, s32);
void addEventTimerRange(s32, s32);
void postEventTimerDelay(void);
void startEventTimerRequestWait(void);

/* Stores the finished event's times, rank and flags into the next record slot, adds a checksum, and switches the timer to its results phase. */ void func_801B3A2C(void) {
    Rec801B3A2C *rec;
    Sub801B3A2C *sub;

    if (gEventTimer->unk1C != -1) {
        sub = &gEventTimer->sub;
        rec = &gEventRecordTable[gEventTimer->unk14A];
        rec->h0 = gEventPlayerRecordId;
        rec->h2 = gRankCount;
        rec->h4 = gEventSubtype | 0x80;
        rec->h6 = eventTimerVariantFlag;
        *(__unaligned s32 *) &rec->ta = gEventTimer->unk1C;
        rec->sum = func_801B6CFC(rec->data, 0);
        rec->sum += rec->h0;
        rec->sum += rec->h2;
        rec->sum += rec->h4;
        rec->sum += rec->h6;
        rec->sum += rec->ta;
        rec->sum += rec->tb;
        addEventTimerRange(0x5000, 0x5FFF);
        if (D_801CB420 != 0) {
            sub->unk1C = gEventRecordTable;
            sub->unk14 = 0;
            sub->unk18 = 0x300;
            gEventTimer->unk0 = (void *) postEventTimerDelay;
        } else {
            sub->unk1C = gEventRecordTable;
            sub->unk14 = 0;
            sub->unk18 = 0x200;
            gEventTimer->unk0 = (void *) startEventTimerRequestWait;
        }
    }
    D_800E8882 = 0xFFFF;
}

