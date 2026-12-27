#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 func_8004FF00(f32);
s32 func_80042480();
s32 func_80042944();
extern f64 D_800AB348;
extern f64 D_800AB350;
extern f64 D_800AB358;
extern f64 D_800AB360;
extern f64 D_800AB368;
extern void *D_800DB5D0;

void func_8002DB18(void *arg0, s16 arg1) {
    u16 temp_v0;
    u16 sp1E;

    temp_v0 = *(u16 *)((s8 *)arg0 + 0x2D4);
    if (arg1 != 0) {
        sp1E = temp_v0;
        *(f64 *)((s8 *)arg0 + 0x188) += ((f64) func_8004FF00((f32) ((*(f64 *)((s8 *)arg0 + 0x188) / D_800AB348) * D_800AB350)) * D_800AB358);
        if (*(f64 *)((s8 *)arg0 + 0x188) >= 1.0) {
            *(f64 *)((s8 *)arg0 + 0x188) = 1.0;
        }
        if ((*(f64 *)((s8 *)arg0 + 0x158) < 0.0 ? -*(f64 *)((s8 *)arg0 + 0x158) : *(f64 *)((s8 *)arg0 + 0x158)) >= 5.0) {
            func_80042480((s16) temp_v0, 0x21, 0x80);
        } else {
            func_80042944((s16) temp_v0, 0x21);
        }
        *(s32 *)((s8 *)D_800DB5D0 + 0x170) |= 0x10;
        return;
    }
    *(f64 *)((s8 *)arg0 + 0x188) = (f64) (*(f64 *)((s8 *)arg0 + 0x188) * D_800AB360);
    if (*(f64 *)((s8 *)arg0 + 0x188) < D_800AB368) {
        *(f64 *)((s8 *)arg0 + 0x188) = 0.0;
    }
    func_80042944((s16) temp_v0, 0x21);
    *(s32 *)((s8 *)D_800DB5D0 + 0x170) &= ~0x10;
}

