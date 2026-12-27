#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
void func_801C0784(void);
void func_801A63EC(void);
void func_8000E04C(void *);

void func_801A6C88(void) {
    *(s16 *)((u8 *)D_800DB5D0 + 0x120) = 4;
    *(s16 *)((u8 *)D_800DB5D0 + 0x122) = 0;
    func_8000E04C((void *)func_801C0784);
    *(u8 *)((u8 *)D_800DB5D0 + 0x84) = 0x80;
    *(s16 *)((u8 *)D_800DB5D0 + 0x76) = 0x77;
    *(u8 *)((u8 *)D_800DB5D0 + 0x118) = *(u8 *)((u8 *)D_800DB5D0 + 0x118) | 0x80;
    *(void (**)(void))D_800DB5D0 = func_801A63EC;
}

