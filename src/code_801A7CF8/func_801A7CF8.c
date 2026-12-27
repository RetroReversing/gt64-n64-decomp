#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
extern u8 D_801C08F4[];
extern u8 D_801C07D0[];
void func_8000E04C(void *arg0);
void func_801A7B80(void);

void func_801A7CF8(void) {
    func_8000E04C(D_801C08F4);
    *(s16 *)((s8 *)D_800DB5D0 + 0x122) = 7;
    *(void **)((s8 *)D_800DB5D0 + 0x128) = D_801C07D0;
    func_801A7B80();
}

