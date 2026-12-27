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

f32 func_8004FF00(f32); /* matched callee */
extern M2C_UNK D_80091A60;
extern f64 D_800AB130;
extern f64 D_800AB138;
extern f64 D_800AB140;
extern f64 D_800AB144;
extern f64 D_800AB150;
extern f64 D_800AB158;
extern f64 D_800AB160;
extern f64 D_800AB168;
extern void *D_800DB5D0;
extern s16 D_8015FD60;
extern s16 D_8015FD62;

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
        temp_v1 = M2C_FIELD(arg0, u8 *, 5);
        temp_fv0 = *((M2C_UNK *)((s8 *)&D_80091A60 + (((temp_v1 * 8) + D_8015FD60) * 4)));
        M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (M2C_FIELD(arg0, f32 *, 0x60) * temp_fv0);
        M2C_FIELD(arg0, f32 *, 0x50) = (f32) (temp_fv0 * M2C_FIELD(arg0, f32 *, 0x4C));
        if ((temp_v1 == 0) && (D_8015FD60 >= 2)) {
            M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) | 0x20);
        }
        if ((M2C_FIELD(arg0, u8 *, 5) != 0) && (D_8015FD60 < 2)) {
            M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) | 0x20);
        }
    }
    temp_v0 = M2C_FIELD(arg0, u8 *, 2);
    if (((temp_v0 == 0x10) || (temp_v0 == 0x50)) && (temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x70), temp_fa0 = M2C_FIELD(arg0, f32 *, 0x54), (temp_fv0_2 < temp_fa0))) {
        M2C_FIELD(arg0, f32 *, 0x54) = (f32) (temp_fa0 - M2C_FIELD(arg0, f32 *, 0x68));
        if (M2C_FIELD(arg0, f32 *, 0x54) <= temp_fv0_2) {
            if (M2C_FIELD(arg0, u8 *, 2) == 0x50) {
                M2C_FIELD(arg0, u8 *, 2) = 0U;
                M2C_FIELD(arg0, u8 *, 1) = (u8) (M2C_FIELD(arg0, u8 *, 1) & 0xFFF7);
            }
 else {
                M2C_FIELD(arg0, u8 *, 2) = 0x20U;
            }
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & ~0x10);
        }
    }
 else {
        temp_fa0_2 = M2C_FIELD(arg0, f32 *, 0x54);
        if ((temp_v0 == 0x30) && (M2C_FIELD(arg0, f32 *, 0x70) < temp_fa0_2)) {
            M2C_FIELD(arg0, f32 *, 0x54) = (f32) (temp_fa0_2 - M2C_FIELD(arg0, f32 *, 0x68));
        }
 else {
            if ((temp_v0 == 0x20) || (temp_v0 == 0x30)) {
                var_ft0 = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x70) * ((f64) M2C_FIELD(arg0, f32 *, 0x7C) + 1.0));
            }
 else {
                var_ft0 = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x58) * ((f64) M2C_FIELD(arg0, f32 *, 0x7C) + 1.0));
            }
            sp24 = var_ft0;
            if (M2C_FIELD(arg0, f32 *, 0x7C) == 0.0f) {
                var_ft5 = M2C_FIELD(arg0, f32 *, 0x64);
            }
 else {

            }
            if ((temp_fa0_2 < sp24) && (var_v0 = 4, (M2C_FIELD(arg0, s32 *, 0x18) <= 0))) {
                var_fv0 = (f64) temp_fa0_2;
                var_ft4 = M2C_FIELD(arg0, f32 *, 0x5C);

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
                M2C_FIELD(arg0, f32 *, 0x54) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x54) + ((f64) (func_8004FF00((f32) ((f64) (var_fa1 / 180.0f) * D_800AB138)) * var_ft4) * (((f64) M2C_FIELD(arg0, f32 *, 0x7C) * 10.0) + 1.0)));
            }
 else {
                temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x18);
                temp_t2 = temp_v0_2 - 0x14D;
                if (temp_v0_2 > 0) {
                    M2C_FIELD(arg0, s32 *, 0x18) = temp_t2;
                    if (temp_t2 < 0) {
                        M2C_FIELD(arg0, s32 *, 0x18) = 0;
                    }
                }
            }
            temp_fa0_3 = M2C_FIELD(arg0, f32 *, 0x54);
            if (sp24 < temp_fa0_3) {
                M2C_FIELD(arg0, f32 *, 0x54) = (f32) ((f64) temp_fa0_3 - D_800AB140);
            }
        }
    }

    temp_a2 = var_v1 & 7;
    if (temp_a2 != 0) {

        M2C_FIELD(arg0, f32 *, 0x54) = (f32) (M2C_FIELD(arg0, f32 *, 0x54) - (f32) (D_800AB144 * (f64) temp_a2));
        var_v1 = M2C_FIELD(D_800DB5D0, u8 *, 0x119);
    }
    if (var_v1 & 8) {
        temp_fv0_3 = (f64) M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_fv0_3 < D_800AB150) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_fv0_3 + D_800AB158);
        }
        M2C_FIELD(arg0, f32 *, 0x54) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x54) * D_800AB160);
        if ((f64) M2C_FIELD(arg0, f32 *, 0x54) <= D_800AB168) {
            M2C_FIELD(arg0, s32 *, 0x18) = 0;
        }
        M2C_FIELD(D_800DB5D0, u8 *, 0x119) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x119) & 0xFFF7);
        M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) | 4);
    }
}
