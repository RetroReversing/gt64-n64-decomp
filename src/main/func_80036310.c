#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
void func_8003542C(void *);
void func_800358D0(void *, u8);
void func_80035CD4(void *);

void func_80036310(u8 *arg0) {
    f32 temp;
    temp = (f32)*(f64 *)(arg0 + 0x3B8);
    ((u8 *)D_800DB5D0)[0x166] = 3;
    ((s8 *)D_800DB5D0)[0x167] = 0;
    *(s16 *)(arg0 + 0x2BA) = 0;
    *(f32 *)(arg0 + 0x298) = temp;
    *(f32 *)(arg0 + 0x29C) = temp;
    *(s32 *)(arg0 + 0x2BC) = 0;
    *(f32 *)(arg0 + 0x2A0) = 0.0f;
    *(f32 *)(arg0 + 0x2A4) = 0.0f;
    *(f32 *)(arg0 + 0x2A8) = 0.0f;
    *(f32 *)(arg0 + 0x2AC) = 0.0f;
    *(f32 *)(arg0 + 0x2B0) = 0.0f;
    *(f32 *)(arg0 + 0x2B4) = 0.0f;
    func_80035CD4(arg0);
    func_800358D0(arg0, ((u8 *)D_800DB5D0)[0x166]);
    func_8003542C(arg0 + 0x218);
}

