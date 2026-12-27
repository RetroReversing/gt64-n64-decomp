#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x1E]; u16 unk22; u8 pad24[0x50]; u16 unk74; u8 pad76[0xAA]; s16 unk120; s16 unk122; void *unk124; } S0;
typedef struct { s32 v[5]; } A;
typedef struct { s32 v[4]; } B;
extern S0 *D_800DB5D0;
extern u16 D_800E8850;
extern u16 D_800E884E;
extern s32 D_8015FC40;
extern u16 D_80093790;
extern A D_801C0F14[];
extern B D_801C0F50[];
extern A D_801C0F80[];
extern B D_801C0FBC[];
void func_800015C0(void (*)(void), s32, s32);
void func_80001854(void (*)(void), void (*)(void));
void func_8000D0B8(s32, s32, s32, s32);
void func_801ADBF8(void);
void func_801ADC18(void);
void func_801ADC74(void);
void func_801ADCD8(void);
void func_801ADDD0(void);
void func_801ADDE8(void);
void func_801ADE00(void);
void func_801AE014(void);
void func_801AE0F0(void);
void func_801AE654(void);
void func_801AE920(void);
void func_801AEB0C(void);
void func_801AECC8(void);
void func_801AEEB4(void);
void func_801B0B44(void);

void func_801AE69C(void) {
    D_800DB5D0->unk74 = D_800E8850;
    D_800DB5D0->unk22 = 1;
    func_800015C0(func_801ADBF8, 0x4010, 0);
    func_800015C0(func_801ADC18, 0x4011, 1);
    func_800015C0(func_801ADC74, 0x4012, 1);
    func_800015C0(func_801ADCD8, 0x4013, 1);
    func_800015C0(func_801ADDD0, 0x4014, 1);
    func_800015C0(func_801ADDE8, 0x4015, 1);
    func_800015C0(func_801AE014, 0x4016, 1);
    func_800015C0(func_801ADE00, 0x4017, 1);
    func_800015C0(func_801AE0F0, 0x4020, 1);
    func_800015C0(func_801B0B44, 0x4080, 1);
    if (D_800E884E < 3 && D_8015FC40 > 0) {
        D_800DB5D0->unk122 = 4;
        D_800DB5D0->unk124 = &D_801C0F14[D_80093790];
        func_80001854(func_801AE654, func_801AE920);
    } else if (D_800E884E < 3) {
        D_800DB5D0->unk122 = 3;
        D_800DB5D0->unk124 = &D_801C0F50[D_80093790];
        func_80001854(func_801AE654, func_801AEB0C);
    } else if (D_8015FC40 > 0) {
        D_800DB5D0->unk122 = 4;
        D_800DB5D0->unk124 = &D_801C0F80[D_80093790];
        func_80001854(func_801AE654, func_801AECC8);
    } else {
        D_800DB5D0->unk122 = 3;
        D_800DB5D0->unk124 = &D_801C0FBC[D_80093790];
        func_80001854(func_801AE654, func_801AEEB4);
    }
    D_800DB5D0->unk120 = 1;
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
}

