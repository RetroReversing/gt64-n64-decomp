#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define OFF(p, t, o) (*(t *)((u8 *)(p) + (o)))

void func_8004CAE4(void *, f32, f32, f32, f32);
void guMtxCatL(void *, void *, void *);
void guMtxXFML(void *, s32, s32, s32, f32 *, f32 *, f32 *);
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;

void func_80036404(void) {
    u8 *sp104;
    f32 sp100;
    f32 spFC;
    f32 spF8;
    u8 spB8[0x40];
    u8 sp78[0x40];
    u8 sp38[0x40];

    D_800DB5D4 = OFF(D_800DB5D0, u8 *, 0xC);
    do { do { sp104 = D_800DB5D0 + 0x120; } while (0); } while (0);
    guMtxXFML(D_800DB5D4 + 0x88, OFF(sp104, s32, 4), OFF(sp104, s32, 8), OFF(sp104, s32, 0xC), &sp100, &spFC, &spF8);
    OFF(D_800DB5D0, f64, 0x40) = OFF(D_800DB5D4, f64, 0x40) + (f64) sp100;
    OFF(D_800DB5D0, f64, 0x48) = OFF(D_800DB5D4, f64, 0x48) + (f64) spFC;
    OFF(D_800DB5D0, f64, 0x50) = OFF(D_800DB5D4, f64, 0x50) + (f64) spF8;
    func_8004CAE4(spB8, OFF(sp104, f32, 0x14), 1.0f, 0.0f, 0.0f);
    func_8004CAE4(sp78, OFF(sp104, f32, 0x18), 0.0f, 1.0f, 0.0f);
    guMtxCatL(spB8, sp78, sp38);
    guMtxCatL(sp38, D_800DB5D4 + 0x88, D_800DB5D0 + 0x88);
}

