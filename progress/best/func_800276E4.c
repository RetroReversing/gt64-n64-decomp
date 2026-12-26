/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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
f32 func_8004FD40(f32); /* matched callee */
f32 func_8004FF00(f32); /* matched callee */
f32 func_8000C25C();          /* extern */
f32 func_80050070();                   /* extern */
extern f64 D_800AB0E8;
extern f64 D_800AB0F0;
extern f64 D_800AB0F8;
extern f64 D_800AB100;
extern f64 D_800AB108;
extern f64 D_800AB110;
extern f64 D_800AB118;
extern f64 D_800AB120;
extern f64 D_800AB128;
extern void *D_800DB5D0;

typedef struct {
    char pad0[0x40];
    f64 m40;
    char pad48[0x8];
    f64 m50;
    char pad58[0xC];
    f32 m64;
    char pad68[0xF4];
    f32 m15C;
} Rec_func_800276E4_D_800DB5D0;
typedef struct {
    f64 m0;
    f64 m8;
} Rec_func_800276E4_temp_a0;

s32 func_800276E4(void *arg0) {
    f32 sp54;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    s32 sp34;
    f32 sp2C;
    s32 sp28;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fs0_4;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_3;
    f32 var_fs0;
    f32 var_ft5f;
    f32 var_fv0;
    f64 temp_fa1;
    f64 temp_fa1_2;
    f64 temp_fs0;
    f64 temp_fs0_2;
    f64 temp_fs0_3;
    f64 temp_ft4;
    f64 temp_ft5;
    f64 temp_fv0_2;
    f64 temp_fv1;
    f64 temp_fv1_2;
    f64 var_ft5;
    f64 var_fv1;
    s32 temp_a2;
    s32 var_a1;
    s32 var_v0;
    u16 temp_v0_2;
    u8 temp_v0;
    void **temp_a0;

    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x28);
    var_fs0 = temp_fv0;
    if (temp_fv0 < 0.0f) {
        var_fs0 = -var_fs0;
    }
    if ((var_fs0 <= M2C_FIELD(arg0, f32 *, 0x74)) && !(M2C_FIELD(arg0, u8 *, 0) & 0x50)) {
        var_fv1 = (f64) temp_fv0;
    }
 else {
        temp_ft5 = 2.0 * (f64) (M2C_FIELD(arg0, f32 *, 0x54) / func_80050070((f32) M2C_FIELD(arg0, f64 *, 0x30)));
        if (temp_ft5 > 1.0) {
            var_fv1 = (f64) M2C_FIELD(arg0, f32 *, 0x28);
        }
 else {
            var_fv1 = (f64) M2C_FIELD(arg0, f32 *, 0x28) * temp_ft5;
        }
    }
    (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m64) = (f32) ((f64) (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m64) + var_fv1);
    var_fv0 = (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m64);
    if (var_fv0 < 0.0f) {
        (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m64) = (f32) ((f64) var_fv0 + D_800AB0E8);
        var_fv0 = (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m64);
    }
    temp_fv1 = (f64) var_fv0;
    if (D_800AB0F0 < temp_fv1) {
        (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m64) = (f32) (temp_fv1 - D_800AB0F0);
        var_fv0 = (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m64);
    }
    temp_fs0 = (f64) (func_8004FD40((f32) ((f64) (var_fv0 / 180.0f) * D_800AB0F8)) * M2C_FIELD(arg0, f32 *, 0x54));
    temp_ft0 = func_8004FF00((f32) ((f64) ((((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m64) / 180.0f) * D_800AB100)) * M2C_FIELD(arg0, f32 *, 0x54);
    (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m40) = (f64) ((((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m40) + temp_fs0);

    sp34 = 0;
    temp_fs0_2 = M2C_FIELD(arg0, f64 *, 0x38) - (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m40);
    temp_fa1 = M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x44)) - (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m50);
    temp_fa0 = M2C_FIELD(arg0, f32 *, 0x54);
    temp_v0 = M2C_FIELD(arg0, u8 *, 8);
    temp_ft4 = (temp_fs0_2 * temp_fs0_2) + (temp_fa1 * temp_fa1);
    var_ft5 = temp_ft4;
    var_ft5f = 0.0;
    if (!(temp_v0 & 0xCE) && (temp_ft4 < D_800AB108)) {
        var_ft5f = 0.0f;
        var_ft5 = 0.0;
    }
    if ((M2C_FIELD(arg0, f64 *, 0x30) < var_ft5) || (var_ft5 == 0.0) || (var_ft5 < (f64) (temp_fa0 * temp_fa0))) {
        if (M2C_FIELD(arg0, u8 *, 2) != 0x30) {
            if (!(temp_v0 & 0x80)) {
                if (!(M2C_FIELD(arg0, u8 *, 0) & 0x50)) {
                    M2C_FIELD(arg0, u8 *, 2) = 1U;
                }
                M2C_FIELD(arg0, u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 0xC);
                temp_v0_2 = func_80025EF0(arg0);
                M2C_FIELD(arg0, u16 *, 0xC) = temp_v0_2;
                if (temp_v0_2 & 0xFFFF) {
                    sp34 = 1;
                }
 else {
                    sp34 = -1;
                }
                M2C_FIELD(arg0, u8 *, 1) = 0U;
                M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            }
 else if (temp_v0 & 2) {
                M2C_FIELD(arg0, u8 *, 1) = 0x10U;
                M2C_FIELD(arg0, f64 *, 0x38) = (f64) M2C_FIELD(arg0, f64 *, 0x8C);

                M2C_FIELD(arg0, f32 *, 0x44) = M2C_BITWISE(f32, M2C_FIELD(arg0, f64 *, 0x88));
            }
 else if (temp_v0 & 4) {
                M2C_FIELD(arg0, u8 *, 1) = (u8) (temp_v0 & 0x40);
                M2C_FIELD(arg0, f64 *, 0x38) = (f64) M2C_FIELD(arg0, f64 *, 0x8C);
                M2C_FIELD(arg0, f32 *, 0x40) = (f64) M2C_FIELD(arg0, f64 *, 0x88);
                M2C_FIELD(arg0, f64 *, 0x38) = (f64) M2C_FIELD(arg0, f64 *, 0x90);
                M2C_FIELD(arg0, f64 *, 0x90) = (f32) 0.0;
                M2C_FIELD(arg0, f32 *, 0x94) = (f32) M2C_FIELD(arg0, f64 *, 0x98);
            }
 else {
                temp_fv0_2 = M2C_FIELD(arg0, f64 *, 0x8C);
                temp_fv1_2 = M2C_FIELD(arg0, f64 *, 0x88);


                M2C_FIELD(arg0, f32 *, 0x44) = temp_fv1_2;
                temp_fa1_2 = temp_fv1_2 - (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m50);
                temp_fs0_3 = temp_fv0_2 - (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m40);
                sp54 = M2C_BITWISE(f32, temp_fa1_2);
                sp50 = 0.0;
                M2C_FIELD(arg0, f32 *, 0x20) = func_8000C25C(temp_fs0_3, temp_fa1_2, &D_800DB5D0);
                M2C_FIELD(arg0, f32 *, 0x78) = (f32) (((temp_fs0_3 * temp_fs0_3) + (M2C_BITWISE(f64, sp50) * M2C_BITWISE(f64, sp50))) * 0.0);
            }
        }
    }
 else if ((var_ft5 < (f64) M2C_FIELD(arg0, f32 *, 0x78)) && !(temp_v0 & 0xC1) && !(M2C_FIELD(arg0, u8 *, 0) & 0x50)) {
        sp48 = var_ft5f;
        sp4C = M2C_BITWISE(f32, var_ft5);
        var_a1 = (s32) (((f64) func_8000C25C(temp_fs0_2, temp_fa1, &D_800DB5D0) + D_800AB110) - (f64) M2C_FIELD(arg0, f32 *, 0x20));
        if (var_a1 >= 0xB5) {
            var_a1 -= 0x168;
        }
 else if (var_a1 < -0xB4) {
            var_a1 += 0x168;
        }
        sp28 = var_a1;
        sp48 = var_ft5f;
        sp4C = M2C_BITWISE(f32, var_ft5);
        temp_a2 = M2C_FIELD(arg0, s32 *, 0x10);
        temp_a0 = temp_a2 + (func_80025EF0(arg0) * 0x10);
        temp_fv0_3 = func_8000C25C((((Rec_func_800276E4_temp_a0 *) temp_a0)->m0) - (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m40), (((Rec_func_800276E4_temp_a0 *) temp_a0)->m8) - (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m50), temp_a0, temp_a2);
        var_v0 = (s32) (((f64) temp_fv0_3 + D_800AB118) - (f64) M2C_FIELD(arg0, f32 *, 0x20));
        if (var_v0 >= 0xB5) {
            var_v0 -= 0x168;
        }
 else if (var_v0 < -0xB4) {
            var_v0 += 0x168;
        }
        if (((var_a1 < 0) && (var_v0 > 0)) || ((var_a1 > 0) && (var_v0 < 0)) || ((var_a1 < 0) && (var_a1 < var_v0)) || ((var_a1 > 0) && (var_v0 < var_a1))) {
            M2C_FIELD(arg0, u8 *, 1) = (u8) (M2C_FIELD(arg0, u8 *, 1) | 1);
            sp2C = temp_fv0_3;
            temp_fs0_4 = func_80050070((f32) var_ft5, temp_fv0_3, var_a1);
            temp_fa0_2 = (f32) ((f64) (temp_fv0_3 / 180.0f) * D_800AB120);
            sp2C = temp_fa0_2;
            M2C_FIELD(arg0, f32 *, 0x3C) = M2C_BITWISE(f32, ((f64) (func_8004FD40(temp_fa0_2) * temp_fs0_4) + (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m40)));
            M2C_FIELD(arg0, f64 *, 0x38) = (f32) 0.0;
            M2C_FIELD(arg0, f32 *, 0x40) = (f64) ((f64) (func_8004FF00(temp_fa0_2) * temp_fs0_4) + (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m50));
        }
    }
    (((Rec_func_800276E4_D_800DB5D0 *) D_800DB5D0)->m15C) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x54) * D_800AB128);
    return sp34;
}
