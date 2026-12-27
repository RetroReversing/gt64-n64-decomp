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

f32 func_8000C25C(f64, f64, s32, s32);              /* extern */
extern M2C_UNK D_80094990;
extern f64 D_800AD4B0;
extern f64 D_800AD4B4;
extern f64 D_800AD4C0;
extern f64 D_800AD4C4;

s32 func_8003E610(s32 arg0, u8 *arg1, void *arg2) {
    s32 unksp64;
    f64 sp100;
    f64 spF8;
    u16 sp9C;
    u16 sp98;
    f64 sp88;
    f64 sp60;
    f32 sp54;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 temp_fa1_3;
    f32 temp_fs5;
    f32 temp_ft4;
    f32 temp_fv1_2;
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 temp_fa0_3;
    f64 temp_fa0_4;
    f64 temp_fa1;
    f64 temp_fa1_2;
    f64 temp_fs0;
    f64 temp_fs0_2;
    f64 temp_fs1;
    f64 temp_fs1_2;
    f64 temp_fs2;
    f64 temp_fs2_2;
    f64 temp_fs3;
    f64 temp_fs3_2;
    f64 temp_fs4;
    f64 temp_fs5_2;
    f64 temp_fs5_3;
    f64 temp_ft0;
    f64 temp_ft2;
    f64 temp_ft3;
    f64 temp_ft3_2;
    f64 temp_ft4_2;
    f64 temp_ft4_3;
    f64 temp_ft5;
    f64 temp_ft5_2;
    f64 temp_ft5_3;
    f64 temp_fv0;
    f64 temp_fv0_2;
    f64 temp_fv0_3;
    f64 temp_fv0_4;
    f64 temp_fv0_5;
    f64 temp_fv0_6;
    f64 temp_fv0_7;
    f64 temp_fv1;
    f64 temp_fv1_3;
    f64 temp_fv1_4;
    s32 temp_a0;
    s32 temp_t5;
    s32 temp_t6_2;
    s32 temp_t6_3;
    s32 temp_t7;
    s32 temp_v0;
    s32 var_a0;
    s32 var_t1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_t2;
    u16 temp_t6;
    void *temp_t3;

    temp_t2 = M2C_FIELD(arg1, u16 *, 4);
    temp_t3 = arg0 + ((temp_t2 & 0xFFF) * 8);
    sp100 = *((M2C_UNK *)((s8 *)&D_80094990 + ((temp_t2 >> 0xE) * 8))) + (f64) M2C_FIELD(temp_t3, f32 *, 0);
    spF8 = *((M2C_UNK *)((s8 *)&D_80094990 + (((u32) (temp_t2 << 0x12) >> 0x1E) * 8))) + (f64) M2C_FIELD(temp_t3, f32 *, 4);
    var_t1 = 0;
    temp_t5 = M2C_FIELD(arg1, s32 *, 0) & 0xF;
    var_v1 = temp_t5;

    if (temp_t5 > 0) {
loop_1:
        temp_a0 = var_v0 + 1;
        temp_fs2 = sp100;
        temp_fs3 = spF8;
        temp_t6 = M2C_FIELD((arg1 + ((temp_a0 % var_v1) * 2)), u16 *, 4);
        sp98 = temp_t6;
        temp_t6_2 = temp_t6 & 0xFFF;
        temp_ft2 = *((M2C_UNK *)((s8 *)&D_80094990 + (((u32) sp98 >> 0x1E) * 8))) + *(f64 *)(s32 *)(arg0 + (temp_t6_2 * 8));
        sp100 = temp_ft2;
        temp_ft3 = *((M2C_UNK *)((s8 *)&D_80094990 + (((u32) ((u32) sp98 * 4) >> 0x1E) * 8))) + (f64) M2C_FIELD((arg0 + (temp_t6_2 * 8)), f32 *, 4);
        spF8 = temp_ft3;
        temp_fa1 = M2C_FIELD(arg2, f64 *, 0x28);
        temp_fs0 = temp_ft2 - temp_fs2;
        temp_ft4 = M2C_FIELD(arg2, f32 *, 0x24);
        temp_fs1 = temp_ft3 - temp_fs3;
        if ((((temp_fa1 - temp_fs3) * temp_fs0) - (temp_fs1 * (M2C_BITWISE(f64, temp_ft4) - temp_fs2))) < 0.0) {
            var_t1 += 1;
            if ((((u32) (M2C_FIELD(arg2, s32 *, 0) * 4) >> 0x1F) == 0) && (M2C_FIELD(arg1, u16 *, 2) & (0x10 << var_v0))) {
                temp_fa0 = M2C_FIELD(arg2, f64 *, 0x30);
                temp_fv1 = M2C_BITWISE(f64, temp_ft4) - temp_fa0;
                temp_fs5 = M2C_FIELD(arg2, f32 *, 0x44);
                temp_fs4 = temp_fs1 * temp_fv1;
                temp_ft5 = temp_fa1 - M2C_BITWISE(f64, temp_fs5);
                sp60 = temp_fa0;
                sp50 = M2C_FIELD(arg2, f32 *, 0x40);
                temp_fv0 = temp_fs0 * temp_ft5;
                sp54 = temp_fs5;
                if (temp_fs4 != temp_fv0) {
                    temp_fa1_2 = temp_fs3 - M2C_BITWISE(f64, sp50);
                    temp_fa0_2 = temp_fs2 - M2C_BITWISE(f64, unksp64);
                    temp_ft4_2 = temp_fv0 - temp_fs4;
                    temp_fs5_2 = ((temp_fa1_2 * temp_fv1) - (temp_fa0_2 * temp_ft5)) / temp_ft4_2;
                    if ((temp_fs5_2 >= 0.0) && (temp_fs5_2 <= 1.0)) {
                        temp_fv0_2 = ((temp_fa1_2 * temp_fs0) - (temp_fa0_2 * temp_fs1)) / temp_ft4_2;
                        if ((temp_fv0_2 >= 0.0) && (temp_fv0_2 <= 1.0)) {
                            M2C_FIELD(arg2, f64 *, 0x30) = (f64) ((temp_fv1 * temp_fv0_2) + M2C_BITWISE(f64, unksp64));
                            M2C_FIELD(arg2, f32 *, 0x40) = (f64) ((temp_ft5 * temp_fv0_2) + M2C_BITWISE(f64, sp50));
                            M2C_FIELD(arg2, f32 *, 4) = func_8000C25C(temp_fs1, temp_fs0, temp_a0, arg0);
                            if (M2C_FIELD(arg2, s32 *, 0) & 0x40000000) {
                                return 2;
                            }
                            temp_fv0_3 = (f64) M2C_FIELD(arg1, f32 *, 0x10);
                            M2C_FIELD(arg2, f32 *, 0x3C) = M2C_BITWISE(f32, (D_800AD4B4 - (((((f64) M2C_FIELD(arg1, f32 *, 0x14) * M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x40))) + (((f64) M2C_FIELD(arg1, f32 *, 0xC) * M2C_FIELD(arg2, f64 *, 0x30)) - (temp_fv0_3 * D_800AD4B0))) - M2C_BITWISE(f64, M2C_FIELD(arg1, f32 *, 0x1C))) / temp_fv0_3)));
                            M2C_FIELD(arg2, f32 *, 0x38) = (f32) 0.0;
                            return 2;
                        }
                    }
                }
            }
        }
        var_v0 = temp_a0;
        temp_t6_3 = M2C_FIELD(arg1, s32 *, 0) & 0xF;

        if (temp_a0 >= temp_t6_3) {
            goto block_13;
        }
        goto loop_1;
    }
block_13:
    temp_v0 = M2C_FIELD(arg2, s32 *, 0);
    if (var_t1 != 0) {
        if (temp_v0 & 0x20000000) {
            M2C_FIELD(arg2, f32 *, 4) = -1.0f;
        }
        return 1;
    }
    M2C_FIELD(arg2, f64 *, 0x30) = M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x20));
    M2C_FIELD(arg2, f32 *, 0x40) = (f64) M2C_FIELD(arg2, f64 *, 0x24);
    M2C_FIELD(arg2, f32 *, 4) = -1.0f;
    if (!(temp_v0 & 0x40000000)) {
        temp_fv0_4 = (f64) M2C_FIELD(arg1, f32 *, 0x10);
        M2C_FIELD(arg2, f32 *, 0x38) = (f64) (D_800AD4C4 - (((((f64) M2C_FIELD(arg1, f32 *, 0x14) * M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x40))) + (((f64) M2C_FIELD(arg1, f32 *, 0xC) * M2C_FIELD(arg2, f64 *, 0x30)) - (temp_fv0_4 * D_800AD4C0))) - M2C_BITWISE(f64, M2C_FIELD(arg1, f32 *, 0x1C))) / temp_fv0_4));
    }
    temp_fv1_2 = M2C_FIELD(arg2, f32 *, 8);
    if (temp_fv1_2 != 0.0f) {
        temp_fv0_5 = (f64) temp_fv1_2;
        var_v0_2 = 0;
        sp88 = temp_fv0_5 * temp_fv0_5;
        temp_t7 = M2C_FIELD(arg1, s32 *, 0) & 0xF;
        var_v1_2 = temp_t7;
        if (temp_t7 > 0) {
loop_21:
            var_a0 = var_v0_2 + 1;
            if (M2C_FIELD(arg1, u16 *, 2) & (0x10 << var_v0_2)) {
                var_a0 = var_v0_2 + 1;
                sp9C = M2C_FIELD((arg1 + (var_v0_2 * 2)), u16 *, 4);
                sp98 = M2C_FIELD((arg1 + ((var_a0 % (s32) (M2C_FIELD(arg1, s32 *, 0) & 0xF)) * 2)), u16 *, 4);
                temp_fs2_2 = *((M2C_UNK *)((s8 *)&D_80094990 + (((u32) sp9C >> 0x1E) * 8))) + *(f64 *)(s32 *)(arg0 + ((sp9C >> 0xFFF) * 8));
                temp_fs3_2 = *((M2C_UNK *)((s8 *)&D_80094990 + (((u32) ((u32) sp9C * 4) >> 0x1E) * 8))) + (f64) M2C_FIELD((arg0 + ((sp9C & 0xFFF) * 8)), f32 *, 4);
                temp_ft0 = *((M2C_UNK *)((s8 *)&D_80094990 + (((u32) sp98 >> 0x1E) * 8))) + *(f64 *)(s32 *)(arg0 + ((sp98 & 0xFFF) * 8));
                sp100 = temp_ft0;
                temp_ft3_2 = *((M2C_UNK *)((s8 *)&D_80094990 + (((u32) ((u32) sp98 * 4) >> 0x1E) * 8))) + (f64) M2C_FIELD((arg0 + ((sp98 & 0xFFF) * 8)), f32 *, 4);
                spF8 = temp_ft3_2;
                temp_ft4_3 = M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x20));
                temp_fa1_3 = M2C_FIELD(arg2, f32 *, 0x2C);
                temp_fs5_3 = temp_ft4_3 - temp_fs2_2;
                temp_ft5_2 = M2C_BITWISE(f64, temp_fa1_3) - temp_fs3_2;
                if (sp88 <= ((temp_fs5_3 * temp_fs5_3) + (temp_ft5_2 * temp_ft5_2))) {
                    temp_fv0_6 = temp_ft4_3 - temp_ft0;
                    sp48 = 0.0;
                    temp_fv1_3 = M2C_BITWISE(f64, temp_fa1_3) - temp_ft3_2;
                    sp4C = M2C_BITWISE(f32, sp88);
                    if (M2C_BITWISE(f64, sp48) <= ((temp_fv0_6 * temp_fv0_6) + (temp_fv1_3 * temp_fv1_3))) {
                        temp_fs0_2 = temp_ft0 - temp_fs2_2;
                        temp_fs1_2 = temp_ft3_2 - temp_fs3_2;
                        temp_fa0_3 = ((temp_fs5_3 * temp_fs0_2) + (temp_ft5_2 * temp_fs1_2)) / ((temp_fs0_2 * temp_fs0_2) + (temp_fs1_2 * temp_fs1_2));
                        if ((temp_fa0_3 >= 0.0) && (temp_fa0_3 <= 1.0)) {
                            temp_fv0_7 = ((temp_fs0_2 * temp_fa0_3) + temp_fs2_2) - temp_ft4_3;
                            temp_fv1_4 = temp_fv0_7 * temp_fv0_7;
                            temp_fa0_4 = ((temp_fs1_2 * temp_fa0_3) + temp_fs3_2) - M2C_BITWISE(f64, temp_fa1_3);
                            temp_ft5_3 = temp_fa0_4 * temp_fa0_4;
                            if (M2C_BITWISE(f64, sp48) < ((temp_fv1_4 * temp_fv1_4) + (temp_ft5_3 * temp_ft5_3))) {
                                var_v1_2 = M2C_FIELD(arg1, s32 *, 0) & 0xF;
                                goto block_30;
                            }
                            goto block_29;
                        }
                        var_v1_2 = M2C_FIELD(arg1, s32 *, 0) & 0xF;
                        goto block_30;
                    }
                }
block_29:
                M2C_FIELD(arg2, f32 *, 4) = func_8000C25C(spF8 - temp_fs3_2, sp100 - temp_fs2_2, var_a0, arg0);
                return 2;
            }
block_30:
            var_v0_2 = var_a0;
            if (var_a0 >= var_v1_2) {
                goto block_31;
            }
            goto loop_21;
        }
block_31:
        /* Duplicate return node #32. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
