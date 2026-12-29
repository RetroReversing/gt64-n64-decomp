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

s32 func_80025EF0(void *); /* matched callee */
f32 func_8000C25C(); /* extern */
f32 func_80050070();               /* extern */
extern f64 D_800AAFF8;
extern f64 D_800AB000;
extern f64 D_800AB008;
extern f64 D_800AB010;
extern f64 D_800AB018;
extern f64 D_800AB020;
extern f64 D_800AB028;
extern f64 D_800AB030;
extern f64 D_800AB038;
extern f64 D_800AB048;
extern f64 D_800AB050;
extern f32 D_800AB05C;
extern f32 D_800AB05C;
extern f64 D_800AB060;
extern f64 D_800AB068;
extern f64 D_800AB070;
extern f64 D_800AB078;
extern f64 D_800AB080;
extern f64 D_800AB088;
extern f64 D_800AB090;
extern f64 D_800AB098;
extern f64 D_800AB0C0;
extern f64 D_800AB0B8;
extern f64 D_800AB0B8;
extern f64 D_800AB0C8;
extern f64 D_800AB0D0;
extern f64 D_800AB0D8;
extern void *gEventTimer;
extern f32 D_80162268[];
extern f32 D_80162700;

extern f64 D_800AB07C;
void func_80026DEC(void **arg0, s32 arg1) {
    s32 sp5C;
    f64 sp48;
    f32 sp3C;
    f32 sp38;
    void *sp28;
    f64 sp20;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa1_4;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_ft0;
    f32 var_ft4;
    f32 var_ft4_2;
    f32 var_fv0_3;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_4;
    f64 temp_fa0;
    f64 temp_fa1;
    f64 temp_fa1_2;
    f64 temp_fa1_3;
    f64 temp_fs0;
    f64 temp_fv0_2;
    f64 temp_fv0_3;
    f64 temp_fv1_4;
    f64 temp_fv1_5;
    f64 var_fs0;
    f64 var_fs0_2;
    f64 var_ft0_2;
    f64 var_fv0;
    f64 var_fv0_2;
    f64 var_fv1_3;
    s16 temp_a1;
    s32 temp_a2;
    u8 temp_v0;
    u8 var_v1;
    void *temp_v0_2;
    void *temp_v1;
    u8 *temp_v1_2;
    void *temp_v1_3;

    var_v1 = M2C_FIELD(arg0, u8 *, 2);
    if (var_v1 == 0x30) {
        temp_fv1 = D_80162268[M2C_FIELD(gEventTimer, u16 *, 0x16A)] - M2C_FIELD(gEventTimer, f32 *, 0x64);
        if (temp_fv1 < 0.0f) {
            var_fv1 = (f32) ((f64) temp_fv1 + D_800AAFF8);
            goto block_5;
        }
        var_fv0 = (f64) temp_fv1;
        if (D_800AB000 < var_fv0) {
            var_fv1 = (f32) (var_fv0 - D_800AB008);
block_5:
            var_fv0 = (f64) var_fv1;
        }
        if ((var_fv0 < D_800AB010) && (D_800AB018 < var_fv0)) {
            M2C_FIELD(arg0, u8 *, 2) = 1U;
            M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) & 0xFFFB);
            var_v1 = 1 & 0xFF;
        }
 else {
            temp_v0 = M2C_FIELD(arg0, u8 *, 0);
            if (temp_v0 & 4) {
                var_v1 = M2C_FIELD(arg0, u8 *, 2);
                M2C_FIELD(arg0, f32 *, 0x28) = (f32) -M2C_FIELD(arg0, f32 *, 0x28);

            }
        }
    }
 else if (var_v1 != 0x40) {
        var_fv1_2 = D_80162268[M2C_FIELD(gEventTimer, u16 *, 0x16A)] - M2C_FIELD(gEventTimer, f32 *, 0x64);
        var_fv0_2 = (f64) var_fv1_2;
        if (var_fv0_2 < D_800AB020) {
            var_fv1_2 = (f32) (var_fv0_2 + D_800AB028);
            goto block_16;
        }
        if (D_800AB030 < var_fv0_2) {
            var_fv1_2 = (f32) (var_fv0_2 - D_800AB038);
block_16:
            var_fv0_2 = (f64) var_fv1_2;
        }
        if ((D_800AB048 < var_fv0_2) || (var_fv0_2 < D_800AB050)) {
            M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) & 0xFFFB);
            M2C_FIELD(arg0, u8 *, 2) = 0x30U;
            M2C_FIELD(arg0, f32 *, 0x28) = var_fv1_2;
            M2C_FIELD(arg0, f32 *, 0x74) = 2.0f;
            M2C_FIELD(arg0, f32 *, 0x70) = (f32) D_800AB05C;
            M2C_FIELD(arg0, f64 *, 0x30) = (f64) (var_fv1_2 * var_fv1_2);
            M2C_FIELD(arg0, u8 *, 1) = 0U;
            var_v1 = 0x30 & 0xFF;
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) D_800AB05C;
        }
    }
    if (var_v1 != 0x30) {
        temp_a2 = M2C_FIELD(arg0, s32 *, 0x10);
        if (!(M2C_FIELD(arg0, u8 *, 1) & 0xC1)) {
            temp_v1 = temp_a2 + (arg1 * 0x10);
            M2C_FIELD(arg0, f64 *, 0x38) = (f64) M2C_FIELD(temp_v1, f64 *, 0);
            M2C_FIELD(arg0, f64 *, 0x40) = (f64) M2C_FIELD(temp_v1, f64 *, 8);
        }
        temp_fa0 = M2C_FIELD(arg0, f64 *, 0x38) - M2C_FIELD(gEventTimer, f64 *, 0x40);
        temp_fa1 = M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x40)) - M2C_FIELD(gEventTimer, f64 *, 0x50);
        M2C_FIELD(arg0, f64 *, 0x30) = (f64) ((temp_fa0 * temp_fa0) + (temp_fa1 * temp_fa1));
        temp_ft4 = M2C_FIELD(gEventTimer, f32 *, 0x64);
        sp5C = temp_a2;
        sp3C = temp_ft4;
        temp_fv0 = func_8000C25C(temp_fa0, temp_fa1, &gEventTimer, temp_a2, arg1);
        var_ft4 = temp_fv0 - temp_ft4;
        var_fv1_3 = (f64) var_ft4;
        sp38 = temp_fv0;
        if (D_800AB068 < var_fv1_3) {
            var_ft4 = (f32) (var_fv1_3 - D_800AB060);
            var_fv1_3 = (f64) var_ft4;
        }
        if (var_fv1_3 < D_800AB070) {
            var_ft4 = (f32) (var_fv1_3 + D_800AB060);
        }
        M2C_FIELD(arg0, f32 *, 0x28) = var_ft4;
        M2C_FIELD(arg0, f32 *, 0x1C) = temp_fv0;
        temp_fv1_2 = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x54) * D_800AB07C);
        if ((f64) temp_fv1_2 < 60.0) {
            var_ft0 = 0.0f;
*(f32 *) ((u8 *) arg0 + 0x74) = 0.0f;
        }
 else {
            var_ft0 = (f32) ((D_800AB090 / ((f64) (temp_fv1_2 * temp_fv1_2) * D_800AB080 * 2.0 * D_800AB088)) * D_800AB098);
        }
        M2C_FIELD(arg0, f32 *, 0x74) = var_ft0;
        if (M2C_FIELD(arg0, u8 *, 2) == 1) {
            temp_a1 = M2C_FIELD(arg0, s16 *, 0xA);
            temp_v1_2 = temp_a2 + (arg1 * 0x10);
            if (temp_a1 >= 0) {
                temp_v0_2 = temp_a2 + (temp_a1 * 0x10);
                var_ft0_2 = M2C_FIELD(temp_v0_2, f64 *, 8);
                var_fs0 = M2C_FIELD(temp_v1_2, f64 *, 0) - M2C_FIELD(temp_v0_2, f64 *, 0);
            }
 else {
                var_ft0_2 = M2C_FIELD(arg0, f64 *, 0x8);
                var_fs0 = M2C_FIELD(temp_v1_2, f64 *, 0) - M2C_FIELD(arg0, f64 *, 0x38);
            }
            sp28 = temp_v1_2;
            sp5C = temp_a2;
            M2C_FIELD(arg0, f32 *, 0x24) = func_8000C25C(var_fs0, M2C_FIELD(temp_v1_2, f64 *, 64) - var_ft0_2, arg0, (s32) temp_a1, temp_a2, arg1);
            if (!(M2C_FIELD(arg0, u8 *, 0) & 2)) {
                sp5C = temp_a2;
                temp_v1_3 = temp_a2 + (func_80025EF0(arg0) * 0x10);
                var_fs0_2 = M2C_FIELD(temp_v1_3, f64 *, 0) - M2C_FIELD(arg0, f64 *, 0x8);
                temp_fa1_2 = M2C_FIELD(temp_v1_3, f64 *, 56) - M2C_FIELD(arg0, f64 *, 0x40);
                sp48 = temp_fa1_2;
                var_fv0_3 = func_8000C25C(var_fs0_2, temp_fa1_2, arg0, temp_a2);
            }
 else {
                var_fs0_2 = M2C_FIELD(temp_v1_2, f64 *, 0x10) - M2C_FIELD(arg0, f64 *, 0x38);
                temp_fa1_3 = M2C_FIELD((temp_v1_2 + 0x10), f64 *, 8) - M2C_FIELD(arg0, f64 *, 0x40);
                sp48 = temp_fa1_3;
                var_fv0_3 = func_8000C25C(var_fs0_2, temp_fa1_3, arg0, temp_a2);
            }
            temp_fv1_3 = var_fv0_3 - sp38;
            M2C_FIELD(arg0, f32 *, 0x20) = var_fv0_3;
            var_ft4_2 = temp_fv1_3;
            M2C_FIELD(arg0, u8 *, 2) = 0U;
            if (var_fv0_3 != sp38) {
                temp_fv0_2 = (f64) temp_fv1_3;
                if (D_800AB0B8 <= temp_fv0_2) {
                    var_ft4_2 = (f32) (temp_fv0_2 - D_800AB0C0);
                }
                temp_fv1_4 = (f64) var_ft4_2;
                if (temp_fv1_4 <= D_800AB0B8) {
                    var_ft4_2 = (f32) (temp_fv1_4 + D_800AB0C0);
                }
                if (var_ft4_2 < 0.0f) {
                    var_ft4_2 = -var_ft4_2;
                }
                temp_fv0_3 = (var_fs0_2 * var_fs0_2) + (sp48 * sp48);
                temp_fv1_5 = (f64) var_ft4_2;
                M2C_FIELD(arg0, f32 *, 0x78) = (f32) (temp_fv0_3 * 0.0);
                sp20 = temp_fv1_5;
                temp_fs0 = (f64) func_80050070((f32) temp_fv0_3, sp48, arg0);
                temp_fa0_2 = M2C_FIELD(arg0, f32 *, 0x58);
                var_fv1_4 = (f32) ((f64) func_80050070((f32) (D_800AB0C8 / (f64) (f32) (temp_fv1_5 / temp_fs0))) * D_800AB0D0 * (f64) M2C_FIELD(arg0, f32 *, 0x50) * (f64) D_80162700);
                if (temp_fa0_2 < var_fv1_4) {
                    var_fv1_4 = temp_fa0_2;
                }
                temp_fa0_3 = M2C_FIELD(arg0, f32 *, 0x54);
                temp_fa1_4 = temp_fa0_3 - var_fv1_4;
                M2C_FIELD(arg0, f32 *, 0x70) = var_fv1_4;
                if (temp_fa1_4 > 0.0f) {
                    M2C_FIELD(arg0, u8 *, 2) = 0x10U;
                    temp_fv0_4 = (temp_fa1_4 / M2C_FIELD(arg0, f32 *, 0x6C)) * temp_fa0_3;
                    M2C_FIELD(arg0, f32 *, 0x68) = temp_fv0_4;
                    if (D_800AB0D8 < (f64) temp_fv0_4) {
                        M2C_FIELD(gEventTimer, s32 *, 0x170) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x170) | 0x10);
                    }
 else {
                        M2C_FIELD(gEventTimer, s32 *, 0x170) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x170) & ~0x10);
                    }
                }
 else {
                    M2C_FIELD(gEventTimer, s32 *, 0x170) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x170) & ~0x10);
                }
                M2C_FIELD(arg0, f32 *, 0x6C) = (f32) temp_fs0;
            }
        }
    }
}
