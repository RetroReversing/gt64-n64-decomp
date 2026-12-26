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

f32 func_8004FF00(f32); /* matched callee */
extern M2C_UNK D_80091A60;
extern f64 D_800AB130;
extern f64 D_800AB138;
extern f64 D_800AB140;
extern f64 D_800AB14C;
extern f32 D_800AB150;
extern f64 D_800AB158;
extern f64 D_800AB160;
extern f64 D_800AB16C;
extern void *D_800DB5D0;
extern s16 D_8015FD60;
extern s16 D_8015FD62;

typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    char pad3[0x2];
    u8 m5;
    char pad6[0x12];
    s32 m18;
    char pad1C[0x30];
    f32 m4C;
    f32 m50;
    f32 m54;
    f32 m58;
    f32 m5C;
    f32 m60;
    f32 m64;
    f32 m68;
    char pad6C[0x4];
    f32 m70;
    char pad74[0x8];
    f32 m7C;
} Rec_func_80027DE0_arg0;
typedef struct {
    char pad0[0x119];
    u8 m119;
    char pad11A[0x56];
    s32 m170;
} Rec_func_80027DE0_D_800DB5D0;

void func_80027DE0(void *arg0) {
    f32 sp24;
    f32 sp18;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fa1;
    f32 var_ft0;
    f32 var_ft4;
    f32 var_ft5;
    f64 temp_fv0_3;
    f64 var_fv0;
    s32 temp_a2;
    s32 temp_t2;
    s32 temp_v0_2;
    s32 var_v0;
    u8 temp_v0;
    u8 temp_v1;
    u8 var_v1;

    if (D_8015FD62 != 0) {
        temp_v1 = (((Rec_func_80027DE0_arg0 *) arg0)->m5);
        temp_fv0 = *(&D_80091A60 + (((temp_v1 * 8) + D_8015FD60) * 4));
        (((Rec_func_80027DE0_arg0 *) arg0)->m5C) = (f32) ((((Rec_func_80027DE0_arg0 *) arg0)->m60) * temp_fv0);
        (((Rec_func_80027DE0_arg0 *) arg0)->m50) = (f32) (temp_fv0 * (((Rec_func_80027DE0_arg0 *) arg0)->m4C));
        if ((temp_v1 == 0) && (D_8015FD60 >= 2)) {
            (((Rec_func_80027DE0_arg0 *) arg0)->m0) = (u8) ((((Rec_func_80027DE0_arg0 *) arg0)->m0) | 0x20);
        }
        if (((((Rec_func_80027DE0_arg0 *) arg0)->m5) != 0) && (D_8015FD60 < 2)) {
            (((Rec_func_80027DE0_arg0 *) arg0)->m0) = (u8) ((((Rec_func_80027DE0_arg0 *) arg0)->m0) | 0x20);
        }
    }
    temp_v0 = (((Rec_func_80027DE0_arg0 *) arg0)->m2);
    if (((temp_v0 == 0x10) || (temp_v0 == 0x50)) && (temp_fv0_2 = (((Rec_func_80027DE0_arg0 *) arg0)->m70), temp_fa0 = (((Rec_func_80027DE0_arg0 *) arg0)->m54), (temp_fv0_2 < temp_fa0))) {
        (((Rec_func_80027DE0_arg0 *) arg0)->m54) = (f32) (temp_fa0 - (((Rec_func_80027DE0_arg0 *) arg0)->m68));
        if ((((Rec_func_80027DE0_arg0 *) arg0)->m54) <= temp_fv0_2) {
            if ((((Rec_func_80027DE0_arg0 *) arg0)->m2) == 0x50) {
                (((Rec_func_80027DE0_arg0 *) arg0)->m2) = 0U;
                (((Rec_func_80027DE0_arg0 *) arg0)->m1) = (u8) ((((Rec_func_80027DE0_arg0 *) arg0)->m1) & 0xFFF7);
            }
 else {
                (((Rec_func_80027DE0_arg0 *) arg0)->m2) = 0x20U;
            }
            (((Rec_func_80027DE0_D_800DB5D0 *) D_800DB5D0)->m170) = (s32) ((((Rec_func_80027DE0_D_800DB5D0 *) D_800DB5D0)->m170) & ~0x10);
        }
    }
 else {
        temp_fa0_2 = (((Rec_func_80027DE0_arg0 *) arg0)->m54);
        if ((temp_v0 == 0x30) && ((((Rec_func_80027DE0_arg0 *) arg0)->m70) < temp_fa0_2)) {
            (((Rec_func_80027DE0_arg0 *) arg0)->m54) = (f32) (temp_fa0_2 - (((Rec_func_80027DE0_arg0 *) arg0)->m68));
        }
 else {
            if ((temp_v0 == 0x30) || (temp_v0 == 0x30)) {
                var_ft0 = (f32) ((f64) (((Rec_func_80027DE0_arg0 *) arg0)->m70) * ((f64) (((Rec_func_80027DE0_arg0 *) arg0)->m7C) + 1.0));
            }
 else {
                var_ft0 = (f32) ((f64) (((Rec_func_80027DE0_arg0 *) arg0)->m58) * ((f64) (((Rec_func_80027DE0_arg0 *) arg0)->m7C) + 1.0));
            }
            sp24 = var_ft0;
            if ((((Rec_func_80027DE0_arg0 *) arg0)->m7C) == 0.0f) {
                var_ft5 = (((Rec_func_80027DE0_arg0 *) arg0)->m64);
            }
 else {
                var_ft5 = 0.5625f;
            }
            if ((temp_fa0_2 < sp24) && (var_v0 = 4, ((((Rec_func_80027DE0_arg0 *) arg0)->m18) <= 0))) {
                var_fv0 = (f64) temp_fa0_2;
                var_ft4 = (((Rec_func_80027DE0_arg0 *) arg0)->m5C);
                var_fa1 = temp_fa0_2;
                if (var_fv0 > 50.0) {
loop_30:
                    var_v0 -= 1;
                    var_fa1 = (f32) (var_fv0 - 50.0);
                    var_ft4 = (f32) ((f64) var_ft4 * D_800AB130);
                    if (var_v0 <= 0) {
                        var_fa1 *= var_ft5;
                    }
 else {
                        var_fv0 = (f64) var_fa1;
                        if (var_fv0 > 50.0) {
                            goto loop_30;
                        }
                    }
                }
                sp18 = var_ft4;
                (((Rec_func_80027DE0_arg0 *) arg0)->m54) = (f32) ((f64) (((Rec_func_80027DE0_arg0 *) arg0)->m54) + ((f64) (func_8004FF00((f32) ((f64) (var_fa1 / 180.0f) * D_800AB138)) * var_ft4) * (((f64) (((Rec_func_80027DE0_arg0 *) arg0)->m7C) * 10.0) + 1.0)));
            }
 else {
                temp_v0_2 = (((Rec_func_80027DE0_arg0 *) arg0)->m18);
                temp_t2 = temp_v0_2 - 0x14D;
                if (temp_v0_2 > 0) {
                    (((Rec_func_80027DE0_arg0 *) arg0)->m18) = temp_t2;
                    if (temp_t2 < 0) {
                        (((Rec_func_80027DE0_arg0 *) arg0)->m18) = 0;
                    }
                }
            }
            temp_fa0_3 = (((Rec_func_80027DE0_arg0 *) arg0)->m54);
            if (sp24 < temp_fa0_3) {
                (((Rec_func_80027DE0_arg0 *) arg0)->m54) = (f32) ((f64) temp_fa0_3 - D_800AB140);
            }
        }
    }
    var_v1 = (((Rec_func_80027DE0_D_800DB5D0 *) D_800DB5D0)->m119);
    temp_a2 = var_v1 & 7;
    if (temp_a2 != 0) {
        (((Rec_func_80027DE0_D_800DB5D0 *) D_800DB5D0)->m119) = (u8) (var_v1 & 0xFFF8);
        (((Rec_func_80027DE0_arg0 *) arg0)->m54) = (f32) ((((Rec_func_80027DE0_arg0 *) arg0)->m54) - (f32) (D_800AB14C * (f64) temp_a2));
        var_v1 = (((Rec_func_80027DE0_D_800DB5D0 *) D_800DB5D0)->m119);
    }
    if (var_v1 & 8) {
        temp_fv0_3 = (f64) (((Rec_func_80027DE0_arg0 *) arg0)->m18);
        if (temp_fv0_3 < M2C_BITWISE(f64, D_800AB150)) {

        }
        (((Rec_func_80027DE0_arg0 *) arg0)->m54) = (f32) ((f64) (((Rec_func_80027DE0_arg0 *) arg0)->m54) * D_800AB160);
        if ((f64) (((Rec_func_80027DE0_arg0 *) arg0)->m54) <= D_800AB16C) {
            (((Rec_func_80027DE0_arg0 *) arg0)->m18) = 0;
        }
        (((Rec_func_80027DE0_D_800DB5D0 *) D_800DB5D0)->m119) = (u8) ((((Rec_func_80027DE0_D_800DB5D0 *) D_800DB5D0)->m119) & 0xFFF7);
        (((Rec_func_80027DE0_arg0 *) arg0)->m0) = (u8) ((((Rec_func_80027DE0_arg0 *) arg0)->m0) | 4);
    }
}
