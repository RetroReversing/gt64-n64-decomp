#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
void func_8004CAE4(void *, void *, f32, f32, f32);
void guMtxCatL(void *, void *, void *);

void func_800326EC(void) {
    f32 spE0[16];
    f32 spA0[16];
    f32 sp60[16];
    f32 sp20[16];

    func_8004CAE4(spE0, *(void **)((s8 *)D_800DB5D0 + 0x5C), 1.0f, 0.0f, 0.0f);
    func_8004CAE4(spA0, *(void **)((s8 *)D_800DB5D0 + 0x64), 0.0f, 1.0f, 0.0f);
    func_8004CAE4(sp60, *(void **)((s8 *)D_800DB5D0 + 0x60), 0.0f, 0.0f, 1.0f);
    guMtxCatL(sp60, spA0, sp20);
    guMtxCatL(spE0, sp20, (s8 *)D_800DB5D0 + 0x88);
}

