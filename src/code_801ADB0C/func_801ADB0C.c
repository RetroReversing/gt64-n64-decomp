#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern char D_801C9CE4[];
void func_801ADA30(void);

s32 sprintf(char *, const char *, ...);

void func_801ADB0C(void) {
    sprintf((char *)(D_800DB5D0 + 0x26), D_801C9CE4);
    *(f64 *)(D_800DB5D0 + 0x40) = 0.0;
    *(f64 *)(D_800DB5D0 + 0x48) = 0.0;
    *(f64 *)(D_800DB5D0 + 0x50) = 0.0;
    *(f32 *)(D_800DB5D0 + 0x5C) = 0.0f;
    *(f32 *)(D_800DB5D0 + 0x64) = 0.0f;
    *(f32 *)(D_800DB5D0 + 0x60) = 0.0f;
    *(f32 *)(D_800DB5D0 + 0x58) = 1.0f;
    *(u8 *)(D_800DB5D0 + 0x80) = 0xC0;
    *(s16 *)(D_800DB5D0 + 0x74) = -1;
    *(u32 *)D_800DB5D0 = (u32)func_801ADA30;
}
