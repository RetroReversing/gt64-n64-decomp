#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
extern u8 D_801C9B10[];
extern u8 D_801C05B8[];
void func_8000E04C(void *);
void func_801A62EC(void);

void func_801A6E0C(void) {
    void *temp_v0;

    sprintf((u8 *)D_800DB5D0 + 0x26, D_801C9B10);
    *(u16 *)((u8 *)D_800DB5D0 + 0x120) = 0xFFFF;
    *(s16 *)((u8 *)D_800DB5D0 + 0x122) = 1;
    func_8000E04C(D_801C05B8);
    *(s16 *)((u8 *)D_800DB5D0 + 0x76) = 0x126;
    temp_v0 = D_800DB5D0;
    *(u8 *)((u8 *)temp_v0 + 0x118) = (u8)(*(u8 *)((u8 *)temp_v0 + 0x118) | 0x80);
    *(void **)D_800DB5D0 = func_801A62EC;
}
