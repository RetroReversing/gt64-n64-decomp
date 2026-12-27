#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_801C07EC(void);
extern void *D_800DB5D0;
extern u8 D_801C0AD0[];

void func_8000E04C(void *arg0);
void func_801A8CA4(void);

void func_801A8DE4(void) {
    func_8000E04C(D_801C0AD0);
    *(s16 *)((s8 *)D_800DB5D0 + 0x122) = 0xA;
    *(void **)((s8 *)D_800DB5D0 + 0x128) = (void *)func_801C07EC;
    func_801A8CA4();
}
