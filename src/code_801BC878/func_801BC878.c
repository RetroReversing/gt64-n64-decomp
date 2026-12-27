#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); } S0;
extern S0 *D_800DB5D0;
extern u16 D_80160910;
void func_800421E4(s32);
void func_800422F8(s32);
void func_800015C0(void (*)(void), s32, s32);
void func_8000D0B8(s32, s32, s32, s32);
void func_801BD464(void);
void func_801AD07C(void);
void func_801BD2EC(void);
void func_801AE014(void);
void func_801BC184(void);
void func_801BCB94(void);
void func_801BCC60(void);
void func_801BCD28(void);
void func_801BC998(void);

void func_801BC878(void) {
    func_800421E4(4);
    func_800422F8(1);
    func_800015C0(func_801BD464, 0x4800, 1);
    func_800015C0(func_801AD07C, 0x4801, 1);
    func_800015C0(func_801BD2EC, 0x4802, 1);
    func_800015C0(func_801AE014, 0x4803, 1);
    func_800015C0(func_801BC184, 0x4420, 1);
    if (D_80160910 == 3) {
        func_800015C0(func_801BCB94, 0x4010, 1);
    } else if (D_80160910 == 1) {
        func_800015C0(func_801BCC60, 0x4010, 1);
    } else if (D_80160910 == 2) {
        func_800015C0(func_801BCD28, 0x4010, 1);
    }
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
    D_800DB5D0->unk0 = func_801BC998;
}

