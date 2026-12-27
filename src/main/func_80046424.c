#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 D_8019C69C;
extern s32 D_8019C6B4;
extern u16 D_8019C6B8;
extern u16 D_8019C6BA;
extern u16 D_8019C6D0;
extern u8 D_8019C910[];

typedef struct {
    char pad0[0x18];
    s32 m18;
    u32 m1C;
    char pad20[0x90];
    s16 mB0;
    s16 mB2;
    char padB4[0x2];
    u16 mB6;
    char padB8[0x6];
    u16 mBE;
    char padC0[0x23];
    u8 mE3;
    char padE4[0xB];
    u8 mEF;
    char padF0[0x2];
    u8 mF2;
    char padF3[0x7];
    u8 mFA;
    char padFB[0x11];
    u8 m10C;
} Rec;

void alSynSetPan(void *, s32, s32);
void alSynSetVol(void *, s32, s16, s32);

void func_80046424(Rec *arg0, s32 arg1, s16 arg2) {
    u32 vol;
    u32 pan;
    s32 idx;

    vol = ((u32)(arg0->mEF * arg0->mFA * arg0->m10C * arg0->mB0)) >> 0xD;
    if (vol >= 0x8000U) {
        vol = 0x7FFF;
    }
    if (arg0->mBE == 0) {
        vol *= D_8019C6BA;
    } else {
        vol *= D_8019C6B8;
    }
    vol >>= 0xF;
    if (arg0->m18 != -1) {
        vol = ((u32)(arg0->m18 * vol)) / arg0->m1C;
    }
    if (vol != arg0->mB6) {
        arg0->mB6 = (u16)vol;
        alSynSetVol(D_8019C910, (arg1 * 0x1C) + D_8019C69C, (s16)vol, 0xF4240 / D_8019C6B4);
    }
    if (arg2 == 0) {
        pan = ((arg0->mF2 * arg0->mB2) >> 7) & 0x7F;
        if (pan != arg0->mE3) {
            arg0->mE3 = pan;
            idx = arg1 * 0x1C;
            if (D_8019C6D0 != 0) {
                alSynSetPan(D_8019C910, idx + D_8019C69C, 0x40);
                return;
            }
            alSynSetPan(D_8019C910, idx + D_8019C69C, pan & 0xFF);
        }
    }
}

