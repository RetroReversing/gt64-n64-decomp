#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 D_800E884C;
extern s8 *D_800DB5D0;
extern void func_8000172C(void);
extern void func_8000CD84(s8 *, s32, s32, u16, s32);

void func_80022FD4(void) {
    s32 v1;

    if (D_800E884C != 4) {
        v1 = 6;
    } else {
        v1 = 0;
    }
    func_8000CD84(D_800DB5D0 + 0x120, (s32) *(f64 *) (D_800DB5D0 + 0x40), (s32) *(f64 *) (D_800DB5D0 + 0x48), (u16) v1, 1);
    *(s32 *) (D_800DB5D0 + 0x1C) = *(s32 *) (D_800DB5D0 + 0x1C) - 1;
    if (*(s32 *) (D_800DB5D0 + 0x1C) <= 0) {
        *(void (**)(void)) D_800DB5D0 = func_8000172C;
    }
}

