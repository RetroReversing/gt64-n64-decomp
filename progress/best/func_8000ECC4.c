/* its saved C fitted to the target by autopilot */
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

M2C_UNK guS2DInitBg(void *, void **);               /* extern */
extern u8 *D_800DB5D0;

void func_8000ECC4(void) {
    f32 temp_fv1;
    f32 var_ft2;
    f64 temp_fv0;
    s32 temp_ft0;
    s32 temp_ft2;
    s32 temp_ft5;
    u16 temp_t4;

    temp_fv0 = M2C_FIELD(D_800DB5D0, f64 *, 0x40);
    temp_fv1 = M2C_FIELD(D_800DB5D0, f32 *, 0x58);
    if (temp_fv0 >= 0.0) {
        M2C_FIELD(D_800DB5D0, s16 *, 0xA8) = (s16) ((s32) (f32) temp_fv0 << 5);
        M2C_FIELD(D_800DB5D0, s16 *, 0xAC) = 0x1;
        temp_ft2 = (s32) ((f32) (*M2C_FIELD(D_800DB5D0, s16 **, 0x88) - (s16) (s32) M2C_FIELD(D_800DB5D0, f64 *, 0x40)) * temp_fv1);
        if ((s16) temp_ft2 > 0) {
            if ((s16) temp_ft2 >= 0x120) {
                M2C_FIELD(D_800DB5D0, s16 *, 0xAE) = 0x480;
            }
 else {
                M2C_FIELD(D_800DB5D0, s16 *, 0xAE) = (s16) ((s16) temp_ft2 * 4);
            }
        }
 else {
            M2C_FIELD(D_800DB5D0, s16 *, 0xAE) = 0;
        }
    }
 else {
*(short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0xa8) = 0;
        temp_ft0 = (s32) (-temp_fv0 * (f64) temp_fv1);
        M2C_FIELD(D_800DB5D0, s16 *, 0xAC) = (s16) (((s16) temp_ft0 + 0x4) * 4);
        if ((s16) temp_ft0 < 0x120) {
            temp_t4 = *M2C_FIELD(D_800DB5D0, s16 **, 0x88);
            var_ft2 = (f32) temp_t4;

            temp_ft5 = (s32) (var_ft2 * temp_fv1);
            if (((s16) temp_ft0 + (s16) temp_ft5) >= 0x121) {
                M2C_FIELD(D_800DB5D0, s16 *, 0xAE) = (s16) ((0x120 - (s16) temp_ft0) * 4);
            }
 else {
                M2C_FIELD(D_800DB5D0, s16 *, 0xAE) = (s16) ((s16) temp_ft5 * 4);
            }
        }
 else {
            M2C_FIELD(D_800DB5D0, s16 *, 0xAE) = 0;
        }
    }
    if (!(M2C_FIELD(D_800DB5D0, u8 *, 0x82) & 0x10)) {
        guS2DInitBg(D_800DB5D0 + 0xA8, &D_800DB5D0);
    }
}
