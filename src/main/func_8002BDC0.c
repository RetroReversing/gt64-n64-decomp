#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_8002C13C (99% similar) by autopilot */
s32 func_80042480();
s32 guRandom();
extern void *D_800DB5D0;
extern s32 D_800E8830;
extern s16 D_8015FD50[];
extern s32 func_8002BED0;
extern s32 func_8002BF84;

void func_8002BDC0(void) {
    s32 sp1C;
    s32 var_a0;

    var_a0 = *(s32 *)((s8 *)D_800DB5D0 + 0x1C);
    if (!(var_a0 & 0x7)) {
        func_80042480(4, 0x1D, 0x80, &D_800DB5D0);
        var_a0 = *(s32 *)((s8 *)D_800DB5D0 + 0x1C);
    }
    *(s32 *)((s8 *)D_800DB5D0 + 0x1C) = var_a0 - 1;
    if (*(s32 *)((s8 *)D_800DB5D0 + 0x1C) <= 0) {
        sp1C = D_8015FD50[*(u16 *)((s8 *)D_800DB5D0 + 0x22)] & 0x300;
        *(s32 *)((s8 *)D_800DB5D0 + 0x1C) = (guRandom(var_a0) + D_800E8830) & 0x27FF;
        if (*(u16 *)((s8 *)D_800DB5D0 + 0x122) & sp1C) {
            *(s32 *)((s8 *)D_800DB5D0 + 0x1C) += 0x4E20;
            *(s32 **)((s8 *)D_800DB5D0) = &func_8002BED0;
        }
 else {
            *(s32 *)((s8 *)D_800DB5D0 + 0x1C) += 0x9C40;
            *(s32 **)((s8 *)D_800DB5D0) = &func_8002BF84;
        }
    }
}

