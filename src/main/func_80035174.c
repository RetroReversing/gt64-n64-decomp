#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void func_8004CAE4(s32, f32, f32, f32, f32);
s32 guMtxCatL();
s32 guMtxXFML(s32 *, f32, f32, f32, f32 *, f32 *, f32 *);
extern char D_80164DA0[];

void func_80035174(void *arg0, u16 arg1) {
    s32 spPad[2];
    s32 sp158[16];
    s32 sp118[16];
    s32 spD8[16];
    s32 sp98[16];
    s32 sp58[16];
    f32 sp54;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    void *temp_s0;

    temp_s0 = (arg1 * 0xA8) + D_80164DA0;
    func_8004CAE4((s32) sp98, (f32) M2C_FIELD(temp_s0, f64 *, 0x28), 0.0f, 1.0f, 0.0f);
    func_8004CAE4((s32) sp158, (f32) M2C_FIELD(temp_s0, f64 *, 0x60), 1.0f, 0.0f, 0.0f);
    func_8004CAE4((s32) sp118, (f32) M2C_FIELD(temp_s0, f64 *, 0x68), 0.0f, 1.0f, 0.0f);
    func_8004CAE4((s32) spD8, (f32) M2C_FIELD(temp_s0, f64 *, 0x70), 0.0f, 0.0f, 1.0f);
    guMtxCatL(sp98, spD8, sp58);
    guMtxCatL(sp58, sp158, spD8);
    guMtxCatL(spD8, sp118, sp58);
    guMtxXFML(sp58, (f32) M2C_FIELD(temp_s0, f64 *, 0), (f32) M2C_FIELD(temp_s0, f64 *, 8), (f32) M2C_FIELD(temp_s0, f64 *, 0x10), &sp54, &sp50, &sp4C);
    guMtxXFML(sp58, 0.0f, 100.0f, 0.0f, &sp48, &sp44, &sp40);
    M2C_FIELD(arg0, f64 *, 8) = (f64) (f32) (M2C_FIELD(temp_s0, f64 *, 0x40) + (f64) sp54 + (f64) sp48);
    M2C_FIELD(arg0, f64 *, 0x10) = (f64) (f32) (M2C_FIELD(temp_s0, f64 *, 0x48) + (f64) sp50 + (f64) sp44);
    M2C_FIELD(arg0, f64 *, 0x18) = (f64) (f32) (M2C_FIELD(temp_s0, f64 *, 0x50) + (f64) sp4C + (f64) sp40);
    M2C_FIELD(arg0, f64 *, 0x20) = (f64) (f32) (M2C_FIELD(temp_s0, f64 *, 0x40) + (f64) sp48);
    M2C_FIELD(arg0, f64 *, 0x28) = (f64) (f32) (M2C_FIELD(temp_s0, f64 *, 0x48) + (f64) sp44);
    M2C_FIELD(arg0, f64 *, 0x30) = (f64) (f32) (M2C_FIELD(temp_s0, f64 *, 0x50) + (f64) sp40);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(temp_s0, f64 *, 0x70);
}

