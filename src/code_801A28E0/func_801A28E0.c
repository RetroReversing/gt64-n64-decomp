#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x14]; void (*unk18)(void); s32 unk1C; u8 pad20[0x20]; f64 unk40; u8 pad48[0xF8]; f64 unk140; f64 unk148; u8 unk150; u8 pad151[7]; u16 unk158; u16 unk15A; s16 unk15C; s16 unk15E; u8 pad160[4]; s32 unk164; } S0;
extern S0 *D_800DB5D0;
void func_800017B4(s32, s32);

void func_801A28E0(void) {
    if (0.0 < D_800DB5D0->unk148) {
        D_800DB5D0->unk1C = D_800DB5D0->unk1C - D_800DB5D0->unk148;
    } else {
        D_800DB5D0->unk1C = D_800DB5D0->unk1C + D_800DB5D0->unk148;
    }
    D_800DB5D0->unk15C += D_800DB5D0->unk15E;
    if (D_800DB5D0->unk15C >= 0x100) {
        D_800DB5D0->unk15C = 0xFF;
    }
    if (D_800DB5D0->unk15C < 0) {
        D_800DB5D0->unk15C = 0;
    }
    if (D_800DB5D0->unk1C > 0) {
        D_800DB5D0->unk40 += D_800DB5D0->unk148;
        D_800DB5D0->unk164 -= (s32)D_800DB5D0->unk148;
    } else {
        D_800DB5D0->unk40 = D_800DB5D0->unk140;
        D_800DB5D0->unk164 -= (s32)D_800DB5D0->unk148;
        D_800DB5D0->unk150 = 1;
        if (D_800DB5D0->unk158 != 0) {
            func_800017B4(D_800DB5D0->unk158, D_800DB5D0->unk15A);
            D_800DB5D0->unk158 = 0;
        }
        if (D_800DB5D0->unk15E > 0) {
            D_800DB5D0->unk15C = 0xFF;
        } else if (D_800DB5D0->unk15E < 0) {
            D_800DB5D0->unk15C = 0;
        }
        D_800DB5D0->unk15E = 0;
        D_800DB5D0->unk0 = D_800DB5D0->unk18;
    }
}

