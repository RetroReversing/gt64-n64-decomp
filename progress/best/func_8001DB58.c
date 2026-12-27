/* its saved C fitted to the target by autopilot */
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

void func_8004CAE4(s32, f32, f32, f32, f32); /* matched callee */
f32 func_8004FD40(f32); /* matched callee */
f32 func_8004FF00(f32); /* matched callee */
f32 func_8000C25C(); /* extern */
f32 func_80050070(f32);                             /* extern */
M2C_UNK guMtxXFML(M2C_UNK *, M2C_UNK, f32, f32, f32 *, f32 *, f32 *); /* extern */
extern f64 D_800AACF8;
extern f64 D_800AAD00;
extern f64 D_800AAD08;
extern f64 D_800AAD10;
extern M2C_UNK D_800AAD18;
extern void *D_800DB5D0;
extern void *D_80162754;

u16 func_8001DB58(void *arg0, void *arg1) {
    s32 unksp144;
    s32 unksp3C;
    s32 unksp8C;
    s32 unksp9C;
    s32 unksp94;
    s32 unkspA4;
    s32 unksp14C;
    f64 sp148;                                      /* compiler-managed */
    f64 sp140;                                      /* compiler-managed */
    f32 sp13C;
    f32 sp138;                                      /* compiler-managed */
    f32 sp130;
    f32 sp12C;
    f32 sp128;
    f32 sp124;
    f32 sp120;
    f32 sp11C;
    f32 sp118;
    f32 sp114;
    f32 sp110;
    M2C_UNK spD0;
    void *spC8;
    f32 spB8;
    f64 spA8;
    f64 spA0;
    f64 sp98;
    f64 sp90;
    f64 sp88;                                       /* compiler-managed */
    f32 sp84;
    f32 sp80;
    f32 sp7C;
    f32 sp78;
    f32 sp6C;
    f32 sp68;
    s16 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 sp48;
    f64 sp38;                                       /* compiler-managed */
    f32 sp34;
    f32 sp30;                                       /* compiler-managed */
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fa0_5;
    f32 temp_fa0_6;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_ft1;
    f32 temp_ft1f;
    f32 temp_ft3_2;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_ft5_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_3;
    f32 var_fa0;
    f32 var_fv1;
    f64 temp_ft0;
    f64 temp_ft0_2;
    f64 temp_ft2;
    f64 temp_ft2_2;
    f64 temp_ft3;
    f64 temp_ft5_3;
    f64 temp_fv1_2;
    f64 var_ft4;
    f64 var_fv1_2;
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_a2;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v1;
    s16 var_v0;
    s16 var_v1;
    u16 temp_t8;
    u16 temp_v0;
    void *temp_a1;
    u8 *var_s0;

    var_s0 = M2C_FIELD(D_80162754, M2C_UNK **, 0xC);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x16A);
    if (((s32) temp_v0 < (s32) M2C_FIELD(var_s0, u16 *, 0x10)) || ((s32) M2C_FIELD(var_s0, u16 *, 0x12) < (s32) temp_v0)) {
        do {
loop_2:
            temp_t8 = M2C_FIELD(var_s0, u16 *, 0x24);
            var_s0 += 0x14;
            if ((s32) temp_v0 < (s32) temp_t8) {
                goto loop_2;
            }
        } while ((s32) M2C_FIELD(var_s0, u16 *, 0x12) < (s32) temp_v0);
    }
    temp_v0_2 = M2C_FIELD(var_s0, s16 *, 0xC);
    if (temp_v0_2 >= 0) {
        sp130 = (f32) ((f64) (f32) (temp_v0_2 & 0xFF00) * 0.0078125);
        if (temp_v0_2 > 0) {
            sp12C = (f32) ((f64) (f32) (temp_v0_2 & 0x7F) / 100.0);
            temp_fv1 = (f32) (M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x44)) - (f64) (M2C_FIELD(var_s0, f32 *, 0) * 2.0f));
            sp11C = temp_fv1;
            temp_ft4 = (f32) (M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x54)) - (f64) (M2C_FIELD(var_s0, f32 *, 4) * 2.0f));
            sp118 = temp_ft4;
            sp114 = func_8000C25C((f64) temp_fv1, (f64) temp_ft4, D_80162754, arg0);
            temp_fv0 = func_80050070((temp_fv1 * temp_fv1) + (temp_ft4 * temp_ft4));
            if (temp_fv0 == 0.0f) {

            }
 else {
                var_fv1 = 1.0f;
            }
            sp110 = var_fv1;
            func_8004CAE4((s32) &spD0, sp114, 0.0f, 1.0f, 0.0f);
            guMtxXFML(&spD0, 0x42000000, M2C_FIELD(var_s0, f32 *, 8), sp110, &sp128, &sp124, &sp120);
            M2C_FIELD(arg1, f64 *, 8) = (f64) ((M2C_FIELD(var_s0, f32 *, 0) * 2.0f) + sp128);
            M2C_FIELD(arg1, f64 *, 0x18) = (f64) ((M2C_FIELD(var_s0, f32 *, 4) * 2.0f) + sp120);
            M2C_FIELD(arg1, f64 *, 0x10) = (f64) sp124;
        }
 else {
            M2C_FIELD(arg1, f64 *, 8) = (f64) (M2C_FIELD(var_s0, f32 *, 0) * 2.0f);
            M2C_FIELD(arg1, f64 *, 0x18) = (f64) (M2C_FIELD(var_s0, f32 *, 4) * 2.0f);
            M2C_FIELD(arg1, f64 *, 0x10) = (f64) M2C_FIELD(var_s0, f32 *, 8);
        }
        sp148 = M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x40));

        sp13C = (f32) (f64) M2C_FIELD(arg0, f32 *, 0x50);
        sp138 = 0.0;
    }
 else {
        temp_a1 = M2C_FIELD(D_80162754, s32 *, 0x10) + ((-1 - temp_v0_2) * 0x10);
        temp_a0 = M2C_FIELD(temp_a1, s16 *, 0xA);
        switch (temp_a0) {                          /* irregular */
        case 1:
            M2C_FIELD(arg1, f64 *, 8) = (f64) (M2C_FIELD(var_s0, f32 *, 0) * 2.0f);
            M2C_FIELD(arg1, f64 *, 0x18) = (f64) (M2C_FIELD(var_s0, f32 *, 4) * 2.0f);
            M2C_FIELD(arg1, f64 *, 0x10) = (f64) M2C_FIELD(var_s0, f32 *, 8);
            sp148 = (f64) (M2C_FIELD(temp_a1, f32 *, 0) * 2.0f);
            sp138 = (f64) (M2C_FIELD(temp_a1, f32 *, 4) * 2.0f);
            unksp144 = M2C_BITWISE(f32, (f64) M2C_FIELD(temp_a1, s16 *, 8));
            sp140 = 0.0;
            break;
        case 2:
            temp_ft2 = (f64) (M2C_FIELD(var_s0, f32 *, 0) * 2.0f);
            spA8 = temp_ft2;
            temp_ft0 = (f64) (M2C_FIELD(var_s0, f32 *, 4) * 2.0f);
            spA0 = temp_ft0;
            temp_ft3 = (f64) (M2C_FIELD(temp_a1, f32 *, 0) * 2.0f);
            sp98 = temp_ft3;
            sp34 = M2C_BITWISE(f32, temp_ft2);
            sp30 = 0.0;
            temp_ft1f = sp30;
            sp30 = 0.0;
            temp_ft2_2 = (f64) (M2C_FIELD(temp_a1, f32 *, 4) * 2.0f);
            temp_ft1 = sp34;
            sp90 = temp_ft2_2;
            sp34 = M2C_BITWISE(f32, temp_ft0);
            temp_ft0_2 = M2C_BITWISE(f64, sp30);
            sp30 = temp_ft3;
            sp38 = temp_ft2_2;
            temp_fv0_2 = (f32) (sp30 - M2C_BITWISE(f64, temp_ft1));
            temp_ft3_2 = (f32) (M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x50)) - temp_ft0_2);
            sp38 = temp_ft1f;
            spB8 = temp_ft3_2;
            temp_ft5 = (f32) (temp_ft2_2 - temp_ft0_2);
            unksp3C = temp_ft1;
            temp_fa0 = (((f32) (M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x40)) - M2C_BITWISE(f64, temp_ft1)) * temp_fv0_2) + (temp_ft3_2 * temp_ft5)) / ((temp_fv0_2 * temp_fv0_2) + (temp_ft5 * temp_ft5));
            var_fv1_2 = (f64) (temp_fv0_2 * temp_fa0) + M2C_BITWISE(f64, temp_ft1);
            var_ft4 = (f64) (temp_ft5 * temp_fa0) + temp_ft0_2;
            sp7C = (f32) M2C_FIELD(temp_a1, s16 *, 0xC);
            if (sp7C != 0.0f) {
                spC8 = temp_a1;
                sp88 = var_fv1_2;
                sp80 = 0.0;
                sp84 = M2C_BITWISE(f32, var_ft4);
                temp_fa0_2 = (f32) ((f64) (func_8000C25C((f64) temp_fv0_2, (f64) temp_ft5, (void *) temp_a0, temp_a1, D_80162754, arg0) / 180.0f) * D_800AACF8);
                sp78 = temp_fa0_2;
                temp_fv1_2 = M2C_BITWISE(f64, unksp8C) + (f64) (s32) (func_8004FD40(temp_fa0_2) * sp7C);
                unksp8C = M2C_BITWISE(f32, temp_fv1_2);
                sp88 = 0.0;
                var_fv1_2 = temp_fv1_2;
                var_ft4 += (f64) (s32) (func_8004FF00(temp_fa0_2) * sp7C);
            }
            if ((((var_fv1_2 <= spA8) && (M2C_BITWISE(f64, unksp9C) <= var_fv1_2)) || ((spA8 <= var_fv1_2) && (var_fv1_2 <= M2C_BITWISE(f64, unksp9C)))) && (((var_ft4 <= spA0) && (M2C_BITWISE(f64, unksp94) <= var_ft4)) || ((spA0 <= var_ft4) && (var_ft4 <= M2C_BITWISE(f64, unksp94))))) {
                M2C_FIELD(arg1, f64 *, 8) = var_fv1_2;
                M2C_FIELD(arg1, f64 *, 0x18) = var_ft4;
                M2C_FIELD(arg1, f32 *, 0x14) = M2C_BITWISE(f32, ((f64) M2C_FIELD(var_s0, f32 *, 8) + M2C_FIELD(arg0, f64 *, 0x48)));
                M2C_FIELD(arg1, f64 *, 0x10) = (f32) 0.0;
            }
 else {
                temp_ft5_2 = (f32) (sp98 - var_fv1_2);
                temp_fa1 = (f32) (spA8 - var_fv1_2);
                temp_fa0_3 = (f32) (M2C_BITWISE(f64, unksp94) - var_ft4);
                temp_fv0_3 = (f32) (M2C_BITWISE(f64, unkspA4) - var_ft4);
                if (((temp_fa1 * temp_fa1) + (temp_fv0_3 * temp_fv0_3)) <= ((temp_ft5_2 * temp_ft5_2) + (temp_fa0_3 * temp_fa0_3))) {
                    M2C_FIELD(arg1, f64 *, 8) = spA8;
                    M2C_FIELD(arg1, f64 *, 0x18) = spA0;
                    M2C_FIELD(arg1, f32 *, 0x14) = M2C_BITWISE(f32, ((f64) M2C_FIELD(var_s0, f32 *, 8) + M2C_FIELD(arg0, f64 *, 0x48)));

                }
 else {
                    M2C_FIELD(arg1, f64 *, 8) = M2C_BITWISE(f64, unksp9C);
                    M2C_FIELD(arg1, f64 *, 0x18) = sp90;
                    M2C_FIELD(arg1, f64 *, 0x10) = (f64) ((f64) M2C_FIELD(var_s0, f32 *, 8) + M2C_FIELD(arg0, f64 *, 0x48));
                }
            }
            sp148 = M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x40));
            sp138 = (f64) M2C_FIELD(arg0, f32 *, 0x50);
            sp140 = M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x4C)) + (f64) M2C_FIELD(temp_a1, s16 *, 8);
            M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f64) M2C_FIELD(arg1, f64 *, 8);
            M2C_FIELD(D_800DB5D0, f64 *, 0x50) = (f64) M2C_FIELD(arg1, f64 *, 0x18);
            M2C_FIELD(D_800DB5D0, f32 *, 0x4C) = M2C_BITWISE(f32, M2C_FIELD(arg1, f64 *, 0x10));
            M2C_FIELD(D_800DB5D0, f32 *, 0x48) = (f32) 0.0;
            break;
        case 3:
            temp_ft5_3 = M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x40));
            sp138 = (f64) M2C_FIELD(arg0, f32 *, 0x50);
            sp140 = M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x4C)) + (f64) M2C_FIELD(temp_a1, s16 *, 8);
            sp6C = M2C_FIELD(temp_a1, f32 *, 0);
            spC8 = temp_a1;
            sp148 = 0.0;
            unksp14C = M2C_BITWISE(f32, temp_ft5_3);
            temp_a2 = M2C_FIELD(temp_a1, s16 *, 0xC);
            temp_fa0_4 = func_8000C25C((f64) (f32) (temp_ft5_3 - (f64) (M2C_FIELD(var_s0, f32 *, 0) * 2.0f)), (*(int *) ((char *) D_80162754 + 0x10)) + ((-1 - temp_v0_2) * 16), (void *) temp_a0, temp_a1, D_80162754, arg0) + M2C_FIELD(temp_a1, f32 *, 4);
            temp_v0_3 = (s32) temp_fa0_4 - temp_a2;
            var_v0 = temp_v0_3;
            if (temp_v0_3 >= 0xB5) {
                var_v0 = temp_v0_3 - 0x168;
            }
 else if (var_v0 < -0xB4) {
                var_v0 += 0x168;
            }
            temp_a0_2 = M2C_FIELD(temp_a1, s16 *, 0xE);
            temp_v1 = temp_a2 + temp_a0_2;
            var_v1 = temp_v1;
            if (temp_v1 < 0) {
                var_v1 = temp_v1 + 0x168;
            }
 else if (var_v1 >= 0x168) {
                var_v1 -= 0x168;
            }
            if ((var_v0 == 0) || (var_v0 == var_v1) || ((var_v0 > 0) && (temp_a0_2 >= var_v0)) || ((var_v0 < 0) && (var_v0 >= temp_a0_2))) {
                var_fa0 = (f32) ((f64) (temp_fa0_4 / 180.0f) * D_800AAD00);
            }
 else {
                sp64 = var_v1;
                spC8 = temp_a1;
                temp_fa0_5 = (f32) ((f64) ((f32) temp_a2 / 180.0f) * D_800AAD08);
                sp68 = temp_fa0_5;
                sp60 = (f32) ((f64) ((func_8004FD40(temp_fa0_5) * sp6C) + (M2C_FIELD(var_s0, f32 *, 0) * 2.0f)) - M2C_BITWISE(f64, unksp14C));
                sp5C = (f32) ((f64) ((func_8004FF00(temp_fa0_5) * sp6C) + (M2C_FIELD(var_s0, f32 *, 4) * 2.0f)) - M2C_BITWISE(f64, sp13C));
                temp_fa0_6 = (f32) ((f64) ((f32) var_v1 / 180.0f) * D_800AAD10);
                sp48 = temp_fa0_6;
                temp_fa1_2 = (f32) ((f64) ((func_8004FD40(temp_fa0_6) * sp6C) + (M2C_FIELD(var_s0, f32 *, 0) * 2.0f)) - M2C_BITWISE(f64, unksp14C));
                sp58 = temp_fa1_2;
                temp_fv1_3 = (f32) ((f64) ((func_8004FF00(temp_fa0_6) * sp6C) + (M2C_FIELD(var_s0, f32 *, 4) * 2.0f)) - M2C_BITWISE(f64, sp13C));
                var_fa0 = temp_fa0_6;
                if (((sp60 * sp60) + (sp5C * sp5C)) <= ((temp_fa1_2 * temp_fa1_2) + (temp_fv1_3 * temp_fv1_3))) {
                    var_fa0 = (f32) ((f64) ((f32) M2C_FIELD(temp_a1, s16 *, 0xC) / 180.0f) * M2C_BITWISE(f64, M2C_FIELD(&D_800AAD18, f32 *, 4)));
                }
            }
            sp68 = var_fa0;
            M2C_FIELD(arg1, f32 *, 0xC) = M2C_BITWISE(f32, (f64) ((func_8004FD40(var_fa0) * sp6C) + (M2C_FIELD(var_s0, f32 *, 0) * 2.0f)));
            M2C_FIELD(arg1, f64 *, 8) = (f32) 0.0;
            M2C_FIELD(arg1, f64 *, 0x18) = (f64) ((func_8004FF00(var_fa0) * sp6C) + (M2C_FIELD(var_s0, f32 *, 4) * 2.0f));
            M2C_FIELD(arg1, f64 *, 0x10) = (f64) ((f64) M2C_FIELD(var_s0, f32 *, 8) + M2C_FIELD(arg0, f64 *, 0x48));
            break;
        }
    }
    M2C_FIELD(arg1, f64 *, 0x20) = sp148;
    M2C_FIELD(arg1, f64 *, 0x28) = (f64) sp140;
    M2C_FIELD(arg1, f64 *, 0x30) = sp138;
    return M2C_FIELD(var_s0, u16 *, 0xE);
}
