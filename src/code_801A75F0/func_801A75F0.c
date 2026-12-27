#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 D_800DB5D0;
extern s32 D_801C9B90;
extern s32 func_801C05B8;
extern s32 func_801A62EC;
void func_8000E04C(void *arg0);
s32 sprintf();

void func_801A75F0(s32 arg0) {
    void *temp_v0;

    sprintf(arg0 + 0x26, (char *)&D_801C9B90);
    *(u16 *)((s8 *)*(void **)&D_800DB5D0 + 0x120) = 0xFFFF;
    *(s16 *)((s8 *)*(void **)&D_800DB5D0 + 0x122) = 3;
    func_8000E04C((void *)&func_801C05B8);
    *(s16 *)((s8 *)*(void **)&D_800DB5D0 + 0x76) = 0x128;
    temp_v0 = *(void **)&D_800DB5D0;
    *(u8 *)((s8 *)temp_v0 + 0x118) = *(u8 *)((s8 *)temp_v0 + 0x118) | 0x80;
    *(s32 *)*(void **)&D_800DB5D0 = (s32)&func_801A62EC;
}
