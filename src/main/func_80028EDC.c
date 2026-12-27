#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80026DEC(void *, u16);
s32 func_800276E4(void *);
s32 func_80027DE0(void *);
s32 func_800282A8(void *);
void *func_80031B90(s16);
s32 func_800321C8(void *, f32);
s32 func_80032338(void *, f32);
s32 func_800327A0(void *, s32);
s32 func_80032874(void *, s32);
s32 func_80034A10(void *, f32, f32, s32);
extern void *D_800DB5D0;
extern u8 D_80162758[];

void func_80028EDC(void) {
    f32 temp_fv0;
    void *temp_s0;
    void *temp_s1;

    temp_s0 = (*(u16 *)((u8 *)D_800DB5D0 + 0x22) * 0xA8) - 0xA8 + D_80162758;
    func_80027DE0(temp_s0);
    func_80026DEC(temp_s0, *(u16 *)((u8 *)temp_s0 + 0xC));
    func_800276E4(temp_s0);
    temp_s1 = func_80031B90((s16) *(u16 *)((u8 *)D_800DB5D0 + 0x22));
    *(u8 *)((u8 *)D_800DB5D0 + 0x119) = (u8) (*(u8 *)((u8 *)D_800DB5D0 + 0x119) | 0x40);
    func_80032874(temp_s1, 0x20000006);
    func_800321C8(temp_s1, *(f32 *)((u8 *)temp_s0 + 0x54));
    func_80032338(temp_s1, *(f32 *)((u8 *)temp_s0 + 0x54));
    func_800327A0(temp_s1, 0x60000000);
    func_800282A8(temp_s0);
    *(f64 *)((u8 *)temp_s1 + 0x1E8) = (f64) *(f32 *)((u8 *)temp_s0 + 0x54);
    temp_fv0 = *(f32 *)((u8 *)D_800DB5D0 + 0x64);
    func_80034A10(temp_s1, temp_fv0, temp_fv0, *(u16 *)((u8 *)D_800DB5D0 + 0x22) - 1);
}

