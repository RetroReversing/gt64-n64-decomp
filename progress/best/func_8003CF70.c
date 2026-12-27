/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_8000C25C(f64, f64);                        /* extern */
M2C_UNK func_80042480(f64, s16, M2C_UNK, M2C_UNK, void *); /* extern */
extern M2C_UNK D_80093618;
extern M2C_UNK D_80093638;
extern f64 D_800ABCB8;
extern f64 D_800ABCC0;
extern void *D_800DB5D0;

void func_8003CF70(void *arg0) {
    s32 unksp7C;
    s32 unksp84;
    s32 unksp94;
    s32 unksp8C;
    s32 unksp4C;
    f64 sp90;                                       /* compiler-managed */
    f64 sp88;
    f64 sp80;
    f64 sp78;
    f32 sp74;
    f32 sp70;
    f32 sp6C;
    f32 sp68;
    f64 sp60;
    f32 sp5C;
    M2C_UNK32 sp58;
    f64 sp50;
    f64 sp48;
    f64 sp40;
    f32 sp38[2];
    f64 sp20;
    f64 sp18;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 temp_ft0;
    f64 temp_ft0_2;
    f64 temp_ft1;
    f64 temp_ft1_2;
    f64 temp_ft1_3;
    f64 temp_ft2;
    f64 temp_ft2_2;
    f64 temp_ft2_3;
    f64 temp_ft2_4;
    f64 temp_ft3;
    f64 temp_ft3_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    M2C_FIELD(&sp78, s32 *, 0) = (s32) M2C_FIELD(&D_80093618, s32 *, 0);
    M2C_FIELD(&sp78, s32 *, 4) = (s32) M2C_FIELD(&D_80093618, s32 *, 4);
    M2C_FIELD(&sp78, s32 *, 0xC) = (s32) M2C_FIELD(&D_80093618, s32 *, 0xC);
    M2C_FIELD(&sp78, s32 *, 8) = (s32) M2C_FIELD(&D_80093618, s32 *, 8);
    M2C_FIELD(&sp78, s32 *, 0x10) = (s32) M2C_FIELD(&D_80093618, s32 *, 0x10);
    M2C_FIELD(&sp78, s32 *, 0x14) = (s32) M2C_FIELD(&D_80093618, s32 *, 0x14);
    M2C_FIELD(&sp78, s32 *, 0x1C) = (s32) M2C_FIELD(&D_80093618, s32 *, 0x1C);
    M2C_FIELD(&sp78, s32 *, 0x18) = (s32) M2C_FIELD(&D_80093618, s32 *, 0x18);
    M2C_FIELD(&sp58, M2C_UNK32 *, 0) = M2C_FIELD(&D_80093638, M2C_UNK32 *, 0);
    M2C_FIELD(&sp58, s32 *, 12) = (s32) M2C_FIELD(&D_80093638, s32 *, 4);
    M2C_FIELD(&sp58, s32 *, 0xC) = (s32) M2C_FIELD(&D_80093638, s32 *, 0xC);
    M2C_FIELD(&sp58, s32 *, 8) = (s32) M2C_FIELD(&D_80093638, s32 *, 8);
    M2C_FIELD(&sp58, s32 *, 0x10) = (s32) M2C_FIELD(&D_80093638, s32 *, 0x10);
    M2C_FIELD(&sp58, s32 *, 0x14) = (s32) M2C_FIELD(&D_80093638, s32 *, 0x14);
    M2C_FIELD(&sp58, s32 *, 0x1C) = (s32) M2C_FIELD(&D_80093638, s32 *, 0x1C);
    M2C_FIELD(&sp58, s32 *, 0x18) = (s32) M2C_FIELD(&D_80093638, s32 *, 0x18);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 4);
    sp40 = (f64) M2C_FIELD(temp_v0, f32 *, 0x2C);
    temp_fa0 = (f64) M2C_FIELD(temp_v0, f32 *, 0x84);
    temp_ft3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3D8), f64 *, 0x58);
    sp78 = temp_ft3;
    temp_ft2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3DC), f64 *, 0x58);
    sp80 = temp_ft2;
    sp88 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E0), f64 *, 0x58);
    sp90 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E4), f64 *, 0x58);
    sp18 = M2C_BITWISE(f64, unksp7C);
    sp48 = temp_fa0;
    temp_ft1 = ((M2C_BITWISE(f64, unksp84) - M2C_BITWISE(f64, unksp7C)) * 0.5) + M2C_BITWISE(f64, unksp7C);
    sp5C = M2C_BITWISE(f32, temp_ft1);
    sp58 = 0.0;
    sp60 = ((sp88 - M2C_BITWISE(f64, unksp84)) * 0.5) + M2C_BITWISE(f64, unksp84);
    temp_ft2_2 = ((sp90 - sp88) * 0.5) + sp88;
    sp6C = M2C_BITWISE(f32, temp_ft2_2);
    sp68 = 0.0;
    sp74 = M2C_BITWISE(f32, (((sp18 - sp90) * 0.5) + sp90));
    sp70 = 0.0;
    M2C_FIELD(arg0, f32 *, 0x2AC) = (f32) (func_8000C25C(temp_fa0, temp_ft1 - temp_ft2_2) - 90.0f);
    M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) (func_8000C25C(sp40, sp60 - M2C_BITWISE(f64, sp70)) - 90.0f);
    M2C_FIELD(arg0, f32 *, 0x2B4) = (f32) ((M2C_BITWISE(f64, unksp94) + (sp78 + temp_ft2 + sp88)) * 0.25);
    temp_ft1_2 = temp_ft3 + (f64) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3D8), f32 *, 0x1C);
    sp78 = temp_ft1_2;
    temp_ft3_2 = M2C_BITWISE(f64, unksp84) + (f64) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3DC), f32 *, 0x1C);
    sp80 = temp_ft3_2;
    temp_ft0 = M2C_BITWISE(f64, unksp8C) + (f64) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E0), f32 *, 0x1C);
    sp88 = temp_ft0;
    sp18 = temp_ft1_2;
    temp_ft2_3 = M2C_BITWISE(f64, unksp94) + (f64) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E4), f32 *, 0x1C);
    sp18 = temp_ft0;
    unksp94 = M2C_BITWISE(f32, temp_ft2_3);
    sp90 = 0.0;
    sp20 = temp_ft2_3;
    temp_ft2_4 = sp18;
    temp_ft0_2 = ((temp_ft3_2 - temp_ft1_2) * 0.5) + temp_ft1_2;
    sp18 = temp_ft1_2;
    sp5C = M2C_BITWISE(f32, temp_ft0_2);
    sp58 = 0.0;
    sp60 = ((temp_ft2_4 - temp_ft3_2) * 0.5) + temp_ft3_2;
    temp_ft1_3 = ((sp20 - temp_ft2_4) * 0.5) + temp_ft2_4;
    sp6C = M2C_BITWISE(f32, temp_ft1_3);
    sp68 = 0.0;
    sp74 = M2C_BITWISE(f32, (((sp18 - sp20) * 0.5) + sp20));
    sp70 = 0.0;
    temp_ft4 = func_8000C25C(M2C_BITWISE(f64, unksp4C), temp_ft0_2 - temp_ft1_3) - 90.0f;
    sp38[1] = temp_ft4;
    temp_ft5 = func_8000C25C(sp40, sp60 - M2C_BITWISE(f64, sp70)) - 90.0f;
    temp_v0_2 = D_800DB5D0;
    temp_fv1 = M2C_FIELD(temp_v0_2, f32 *, 0x5C);
    temp_fa0_2 = (M2C_BITWISE(f64, sp90) + (sp78 + sp80 + sp88)) * 0.25;
    if (temp_fv1 < temp_ft4) {
        var_fv0 = -(temp_fv1 - temp_ft4);
    }
 else {
        var_fv0 = temp_fv1 - temp_ft4;
    }
    if (((f64) var_fv0 > 2.0) && !(M2C_FIELD(temp_v0_2, s32 *, 0x170) & 0x20000)) {
        M2C_FIELD(temp_v0_2, s32 *, 0x174) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x174) | 0x08000000);
        if (!(M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 4)) {
            sp38[0] = temp_ft5;
            sp38[1] = temp_ft4;
            sp50 = temp_fa0_2;
            func_80042480(temp_fa0_2, (s16) (M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1), 5, 0x80, arg0);
        }
    }
    M2C_FIELD(temp_v0_2, f64 *, 0x138) = temp_fa0_2;
    M2C_FIELD(D_800DB5D0, f32 *, 0x5C) = temp_ft4;
    M2C_FIELD(D_800DB5D0, f32 *, 0x60) = temp_ft5;
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x3D8);
    M2C_FIELD(temp_v1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(temp_v1, f32 *, 0x1C) * D_800ABCB8);
    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x3DC);
    M2C_FIELD(temp_a0, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(temp_a0, f32 *, 0x1C) * D_800ABCB8);
    temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x3E0);
    M2C_FIELD(temp_a1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(temp_a1, f32 *, 0x1C) * D_800ABCB8);
    temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x3E4);
    M2C_FIELD(temp_a2, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(temp_a2, f32 *, 0x1C) * D_800ABCB8);
    temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x3D8);
    temp_fv1_2 = M2C_FIELD(temp_v1_2, f32 *, 0x1C);
    if (temp_fv1_2 < 0.0f) {
        var_fv0_2 = -temp_fv1_2;
    }
 else {
        var_fv0_2 = temp_fv1_2;
    }
    if ((f64) var_fv0_2 < D_800ABCC0) {
        M2C_FIELD(temp_v1_2, f32 *, 0x1C) = 0.0f;
    }
    temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x3DC);
    temp_fv1_3 = M2C_FIELD(temp_a0_2, f32 *, 0x1C);
    if (temp_fv1_3 < 0.0f) {
        var_fv0_3 = -temp_fv1_3;
    }
 else {
        var_fv0_3 = temp_fv1_3;
    }
    if ((f64) var_fv0_3 < D_800ABCC0) {
        M2C_FIELD(temp_a0_2, f32 *, 0x1C) = 0.0f;
    }
    temp_a1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x3E0);
    temp_fv1_4 = M2C_FIELD(temp_a1_2, f32 *, 0x1C);
    if (temp_fv1_4 < 0.0f) {
        var_fv0_4 = -temp_fv1_4;
    }
 else {
        var_fv0_4 = temp_fv1_4;
    }
    if ((f64) var_fv0_4 < D_800ABCC0) {
        M2C_FIELD(temp_a1_2, f32 *, 0x1C) = 0.0f;
    }
    temp_a2_2 = M2C_FIELD(arg0, M2C_UNK **, 0x3E4);
    temp_fv1_5 = M2C_FIELD(temp_a2_2, f32 *, 0x1C);
    if (temp_fv1_5 < 0.0f) {
        var_fv0_5 = -temp_fv1_5;
    }
 else {
        var_fv0_5 = temp_fv1_5;
    }
    if ((f64) var_fv0_5 < D_800ABCC0) {
        M2C_FIELD(temp_a2_2, f32 *, 0x1C) = 0.0f;
    }
}
