#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
extern u8 D_801C0B6C[];

void func_801AA364(void);
void func_800015C0(void *arg0, s32 arg1, s32 arg2);
void func_8000E04C(void *arg0);
void func_801AA478(void);
void func_801C07B4(void);

void func_801AA76C(void) {
    func_800015C0(func_801AA364, 0x4B30, 1);
    func_8000E04C(D_801C0B6C);
    *(void **)((s8 *)D_800DB5D0 + 0x128) = func_801C07B4;
    func_801AA478();
}
