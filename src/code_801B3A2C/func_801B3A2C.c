#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u16 h0; u16 h2; u16 h4; u16 h6; u16 sum; u16 ta; u16 tb; u8 pad[2]; u8 data[0x68];
} Rec801B3A2C;
typedef struct { u8 pad0[0x14]; s32 unk14; s32 unk18; void *unk1C; } Sub801B3A2C;
typedef struct { void *unk0; u8 pad4[0x18]; s32 unk1C; u8 pad20[0x100]; Sub801B3A2C sub; u8 pad140[0xA]; s16 unk14A; } S800DB5D0;
extern S800DB5D0 *D_800DB5D0;
extern Rec801B3A2C D_801CB120[];
extern u16 D_800E8850, D_800E886A, D_800E884E, D_800E886E, D_800E8882, D_801CB420;
s32 func_801B6CFC(void *, s32);
void func_800017B4(s32, s32);
void func_801B3BAC(void);
void func_801B3C64(void);

void func_801B3A2C(void) {
    Rec801B3A2C *rec;
    Sub801B3A2C *sub;

    if (D_800DB5D0->unk1C != -1) {
        sub = &D_800DB5D0->sub;
        rec = &D_801CB120[D_800DB5D0->unk14A];
        rec->h0 = D_800E8850;
        rec->h2 = D_800E886A;
        rec->h4 = D_800E884E | 0x80;
        rec->h6 = D_800E886E;
        *(__unaligned s32 *) &rec->ta = D_800DB5D0->unk1C;
        rec->sum = func_801B6CFC(rec->data, 0);
        rec->sum += rec->h0;
        rec->sum += rec->h2;
        rec->sum += rec->h4;
        rec->sum += rec->h6;
        rec->sum += rec->ta;
        rec->sum += rec->tb;
        func_800017B4(0x5000, 0x5FFF);
        if (D_801CB420 != 0) {
            sub->unk1C = D_801CB120;
            sub->unk14 = 0;
            sub->unk18 = 0x300;
            D_800DB5D0->unk0 = (void *) func_801B3BAC;
        } else {
            sub->unk1C = D_801CB120;
            sub->unk14 = 0;
            sub->unk18 = 0x200;
            D_800DB5D0->unk0 = (void *) func_801B3C64;
        }
    }
    D_800E8882 = 0xFFFF;
}

