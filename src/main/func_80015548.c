#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void *func_8000B8F0(void *);
s32 func_80015504();
s32 func_800206B0(void *);
void func_80025B38(s32, s16);
void func_80034A7C(void *);
extern f64 D_800AABE8;
extern f64 D_800AABF0;
extern f64 D_800AABF8;
extern void *D_800DB5D0;
extern void *D_800DB5D4;

s32 func_80015548(void) {
    void *sp2C;
    s32 pad28[1];
    s32 sp24;
    void *temp_s0;
    void *temp_v0_2;

    D_800DB5D4 = *(void **)((s8 *)D_800DB5D0 + 0xC);
    temp_s0 = *(void **)((s8 *)D_800DB5D0 + 0x120);
    func_80034A7C(temp_s0);
    sp24 = func_800206B0(temp_s0);
    func_80025B38(sp24, *(s16 *)((s8 *)D_800DB5D0 + 0x15C));
    *(s16 *)((s8 *)D_800DB5D0 + 0x15C) = (s16) sp24;
    *(u16 *)((s8 *)temp_s0 + 0x56) = *(u16 *)((s8 *)D_800DB5D4 + 0x16A);
    temp_v0_2 = func_8000B8F0(temp_s0);
    *(f32 *)((s8 *)D_800DB5D0 + 0x64) = (f32) ((f64) *(f32 *)((s8 *)temp_v0_2 + 0xF0) + D_800AABE8);
    *(f64 *)((s8 *)D_800DB5D0 + 0x40) = *(f64 *)((s8 *)temp_s0 + 8);
    *(f64 *)((s8 *)D_800DB5D0 + 0x48) = *(f64 *)((s8 *)temp_s0 + 0x10);
    *(f64 *)((s8 *)D_800DB5D0 + 0x50) = *(f64 *)((s8 *)temp_s0 + 0x18);
    sp2C = temp_v0_2;
    *(s32 *)((s8 *)D_800DB5D4 + 0x108) = func_80015504();
    *(f32 *)((s8 *)D_800DB5D4 + 0x10C) = (f32) ((f64) *(f32 *)((s8 *)sp2C + 0xF0) + D_800AABF0);
    *(f32 *)((s8 *)D_800DB5D4 + 0x110) = (f32) (D_800AABF8 - (f64) *(f32 *)((s8 *)sp2C + 0xF4));
    return sp24;
}

