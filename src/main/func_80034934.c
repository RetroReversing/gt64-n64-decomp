#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_800341D0(f32, void *, s32, s32);
void func_8003449C(void *);
void func_800345AC(void);

void func_80034934(u8 *arg0) {
    f32 sp1C;

    sp1C = *(f32 *)(arg0 + 0x208);
    func_800345AC();
    func_8003449C(arg0);
    func_800341D0((f32) ((f64) sp1C * 1.5), arg0 + 0x1A0, *(s32 *)(arg0 + 0x3B8), *(s32 *)(arg0 + 0x3BC));
}

