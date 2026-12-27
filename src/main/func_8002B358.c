#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;

int sprintf(char *, const char *, ...);
s32 func_8000CD84(void *, s32, s32, s32, s32);

void func_8002B358(void) {
    u32 v;
    u32 q;

    *(u32 *)(D_800DB5D0 + 0x130) = *(u32 *)(D_800DB5D0 + 0x130) + 0x14D;
    v = *(u32 *)(D_800DB5D0 + 0x130);
    q = (*(u32 *)(D_800DB5D0 + 0x130)) / 10000U;
    sprintf((char *)D_800DB5D0 + 0x140, "%2d\"%03d", q, (v - q * 10000U) / 10U);
    func_8000CD84(D_800DB5D0 + 0x140, 0x88, (s32) (*(f64 *)(D_800DB5D0 + 0x48) + 60.0), 0, 3);
}

