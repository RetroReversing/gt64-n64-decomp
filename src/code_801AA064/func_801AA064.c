#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
void func_800015C0(void *, s32, s32);
void func_801AA134(void);
void func_801AA76C(void);
void func_801AA7BC(void);
void func_801AA7F8(void);
void func_801AA834(void);
void func_801AA8A4(void);

void func_801AA064(void) {
    *(f64 *)((char *)D_800DB5D0 + 0x40) = 144.0;
    *(f64 *)((char *)D_800DB5D0 + 0x48) = 0.0;
    *(f64 *)((char *)D_800DB5D0 + 0x50) = 0.0;
    func_800015C0((void *)func_801AA76C, 0x4B41, 1);
    func_800015C0((void *)func_801AA7BC, 0x4B42, 1);
    func_800015C0((void *)func_801AA7F8, 0x4B43, 1);
    func_800015C0((void *)func_801AA834, 0x4B44, 1);
    func_800015C0((void *)func_801AA8A4, 0x4B45, 1);
    *(s32 *)D_800DB5D0 = (s32)func_801AA134;
}
