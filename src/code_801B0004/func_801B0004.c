#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * D_800DB5D0;
extern u16 D_800E8850;
extern u16 D_80093790;
void func_801ADBF8(void);
void func_801ADCD8(void);
void func_801ADDD0(void);
void func_801ADDE8(void);
void func_801AE014(void);
void func_801ADE00(void);
void func_801ADF68(void);
void func_801AE0F0(void);
void func_801B0B44(void);
extern u8 D_801C10A0[];
void func_801B0158(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000D0B8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_801B0004(void) {
    M2C_FIELD(D_800DB5D0, u16 *, 0x74) = (u16) D_800E8850;
    M2C_FIELD(D_800DB5D0, s16 *, 0x22) = 1;
    func_800015C0(func_801ADBF8, 0x4010, 0);
    func_800015C0(func_801ADCD8, 0x4013, 1);
    func_800015C0(func_801ADDD0, 0x4014, 1);
    func_800015C0(func_801ADDE8, 0x4015, 1);
    func_800015C0(func_801AE014, 0x4016, 1);
    func_800015C0(func_801ADE00, 0x4017, 1);
    func_800015C0(func_801ADF68, 0x4018, 1);
    func_800015C0(func_801AE0F0, 0x4020, 1);
    func_800015C0(func_801B0B44, 0x4080, 1);
    M2C_FIELD(D_800DB5D0, s16 *, 0x120) = 4;
    M2C_FIELD(D_800DB5D0, s16 *, 0x122) = 4;
    M2C_FIELD(D_800DB5D0, s32 *, 0x124) = (s32) ((D_80093790 * 0x14) + D_801C10A0);
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
    M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801B0158;
}
