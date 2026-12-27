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

f32 func_8004FD40(f32); /* matched callee */
f64 func_800348FC(f64, f64, void *);                /* extern */
extern f32 D_80092BA0[];
extern f64 D_800AB750;
extern f64 D_800AB758;
extern f64 D_800AB760;
extern f64 D_800AB768;
extern void *D_800DB5D0;
extern s16 D_800E884C;
extern M2C_UNK D_800F1420;
extern s16 D_8015FC30;
extern u8 D_801626F2;

void func_80033050(void *arg0, s32 arg1, s32 arg2) {
    void *sp18;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_4;
    s32 var_v0;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    void *temp_v1;

    temp_v1 = (arg1 * 6) + &D_800F1420;
    if (M2C_FIELD(temp_v1, u16 *, 0) & 0x8000) {
        M2C_FIELD(arg0, s16 *, 0) = 0x100;
    }
 else {
        M2C_FIELD(arg0, s16 *, 0) = 0;
    }
    if (M2C_FIELD(temp_v1, u16 *, 0) & 0x4000) {
        M2C_FIELD(arg0, s16 *, 4) = 0x100;
    }
 else {
        M2C_FIELD(arg0, s16 *, 4) = 0;
    }
    temp_v0 = M2C_FIELD(temp_v1, u16 *, 0);
    if (temp_v0 & 0x10) {
        M2C_FIELD(arg0, s16 *, 2) = 0x100;
    }
 else if (temp_v0 & 0x2020) {
        M2C_FIELD(arg0, s16 *, 2) = -0x100;
    }
 else {
        M2C_FIELD(arg0, s16 *, 2) = 0;
    }
    temp_v0_2 = M2C_FIELD(temp_v1, u16 *, 0);
    var_fv0 = (f32) M2C_FIELD(temp_v1, s8 *, 2);
    if (temp_v0_2 & 0x100) {
        var_fv0 = 100.0f;
    }
 else if (temp_v0_2 & 0x200) {
        var_fv0 = -100.0f;
    }
    if (var_fv0 < 0.0f) {
        var_fv1 = -var_fv0;
    }
 else {
        var_fv1 = var_fv0;
    }
    if ((f64) var_fv1 < 4.0) {
        var_fv0_2 = 0.0f;
    }
 else {
        var_v0 = -4;
        if (var_fv0 >= 0.0f) {
            var_v0 = 4;
        }
        var_fv0_2 = var_fv0 - (f32) var_v0;
    }
    if (var_fv0_2 < 0.0f) {
        var_fv1_2 = -var_fv0_2;
    }
 else {
        var_fv1_2 = var_fv0_2;
    }
    if (D_800AB750 < (f64) var_fv1_2) {
        if (var_fv0_2 >= 0.0f) {
            var_fv0_2 = (f32) D_800AB750;
        }
 else {
            var_fv0_2 = (f32) D_800AB758;
        }
    }
    sp18 = temp_v1;
    temp_fv0 = func_8004FD40((f32) ((f64) ((f32) ((f64) var_fv0_2 * D_800AB760) / 180.0f) * D_800AB768));
    if (temp_fv0 >= 0.0f) {
        if (temp_fv0 < 0.0f) {

        }
 else {
            var_fv0_3 = -temp_fv0;
        }
    }
 else {
        if (temp_fv0 < 0.0f) {
            var_fv1_3 = -temp_fv0;
        }
 else {
            var_fv1_3 = temp_fv0;
        }
        var_fv0_3 = var_fv1_3;
    }
    temp_fv1 = M2C_FIELD(arg0, f32 *, 8);
    temp_fa0 = var_fv0_3 - temp_fv1;
    M2C_FIELD(arg0, f32 *, 0xC) = temp_fa0;
    M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_fv1 + (temp_fa0 * D_80092BA0[arg2]));
    if (var_fv0_3 < 0.0f) {
        var_fv1_4 = -var_fv0_3;
    }
 else {
        var_fv1_4 = var_fv0_3;
    }
    sp18 = temp_v1;
    M2C_FIELD(arg0, f32 *, 8) = (f32) func_800348FC((f64) M2C_FIELD(arg0, f32 *, 8), (f64) var_fv1_4, arg0);
    if (!(D_801626F2 & 1)) {
        temp_v0_3 = M2C_FIELD(temp_v1, u16 *, 0);
        if (temp_v0_3 & 8) {
            if (M2C_FIELD(arg0, s16 *, 0x12) & 0x8000) {
                M2C_FIELD(arg0, s16 *, 0x12) = 1;
            }
 else {
                M2C_FIELD(arg0, s16 *, 0x12) = 0;
            }
        }
 else if (temp_v0_3 & 4) {
            if (M2C_FIELD(arg0, s16 *, 0x12) & 0x8000) {
                M2C_FIELD(arg0, s16 *, 0x12) = 2;
            }
 else {
                M2C_FIELD(arg0, s16 *, 0x12) = 0;
            }
        }
 else if (temp_v0_3 & 1) {
            if ((D_800E884C < 8) && !(D_8015FC30 & 0x2000)) {
                M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x4000);
            }
            if (M2C_FIELD(arg0, s16 *, 0x12) & 0x8000) {
                if (D_800E884C >= 8) {
                    M2C_FIELD(arg0, s16 *, 0x12) = 3;
                }
            }
 else {
                M2C_FIELD(arg0, s16 *, 0x12) = 0;
            }
        }
 else if (temp_v0_3 & 2) {
            if ((D_800E884C < 8) && !(D_8015FC30 & 0x2000)) {
                M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x4000);
            }
        }
 else {
            M2C_FIELD(arg0, s16 *, 0x12) = -0x8000;
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & ~0x4000);
        }
    }
}
