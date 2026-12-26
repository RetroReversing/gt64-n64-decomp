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

void func_8004CAE4(s32, f32, f32, f32, f32); /* matched callee */
f32 func_8000C25C(f64, f64);                        /* extern */
M2C_UNK guLookAt(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32, f32, f32); /* extern */
M2C_UNK guPerspective(s32, s32, s32, s32, f32, f32, f32); /* extern */
extern f64 D_800AA648;
extern f64 D_800AA650;
extern u8 D_801100D0[];
extern M2C_UNK D_80110808;
extern M2C_UNK D_80110920;
extern u8 D_8011A594;

u32 func_8000B8F0(void *arg0) {
    f64 temp_fs0;
    f64 temp_fs1;
    f64 temp_fv1;
    u32 *temp_v1;
    u32 temp_s1;
    u32 temp_t9;

    temp_v1 = (D_8011A594 * 4) + &D_80110920;
    temp_s1 = *((D_8011A594 * 4) + &D_80110920);
    temp_t9 = temp_s1 + 0x108;
*(int *) ((char *) ((D_8011A594 * 4) + (char *) (&D_80110920)) + 0x0) = temp_t9;
    if ((u32) &D_80110808 < temp_t9) {
*(int *) ((char *) ((D_8011A594 * 4) + (char *) (&D_80110920)) + 0x0) = (u32) D_801100D0;
    }
    guPerspective(temp_s1 + 8, temp_s1 + 0xC8, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, f32 *, 0x44), M2C_FIELD(arg0, f32 *, 0x48), 1.0f);
    guLookAt(temp_s1 + 0x48, 0, 0, 0, (float) ((*(float *) ((char *) arg0 + 0x24)) - (*(float *) ((char *) arg0 + 0x24))), (float) ((*(float *) ((char *) arg0 + 0x10)) - (*(float *) ((char *) arg0 + 0x14))), (float) ((*(float *) ((char *) arg0 + 0x18)) - (*(float *) ((char *) arg0 + 0x1c))), 0.0f, 1.0f, 0.0f);
    func_8004CAE4(temp_s1 + 0x88, M2C_FIELD(arg0, f32 *, 0x38), 0.0f, 0.0f, 1.0f);
    M2C_FIELD(temp_s1, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD(temp_s1, s32 *, 0xCC) = (s32) M2C_FIELD(arg0, s32 *, 0x4C);
    M2C_FIELD(temp_s1, s32 *, 0xD0) = (s32) M2C_FIELD(arg0, s32 *, 0x50);
    M2C_FIELD(temp_s1, s16 *, 0xF8) = (s16) M2C_FIELD(arg0, s16 *, 0x54);
    M2C_FIELD(temp_s1, s16 *, 0xFA) = (s16) M2C_FIELD(arg0, s16 *, 0x56);
    M2C_FIELD(temp_s1, s16 *, 0xFC) = (s16) M2C_FIELD(arg0, s16 *, 0x58);
    M2C_FIELD(temp_s1, s16 *, 0xFE) = (s16) M2C_FIELD(arg0, s16 *, 0x5A);
    M2C_FIELD(temp_s1, s16 *, 0x100) = (s16) M2C_FIELD(arg0, s16 *, 0x5C);

*(float *) ((char *) temp_s1 + 0xdc) = *(float *) ((char *) arg0 + 0xc);
*(float *) ((char *) temp_s1 + 0xd8) = *(float *) ((char *) arg0 + 0x8);


*(float *) ((char *) temp_s1 + 0xe0) = *(float *) ((char *) arg0 + 0x10);
*(float *) ((char *) temp_s1 + 0xe4) = *(float *) ((char *) arg0 + 0x14);
    temp_fs0 = M2C_FIELD(arg0, f64 *, 0x20) - M2C_FIELD(arg0, f64 *, 8);
    temp_fs1 = M2C_FIELD(arg0, f64 *, 0x30) - M2C_FIELD(arg0, f64 *, 0x18);
*(float *) ((char *) temp_s1 + 0xec) = *(float *) ((char *) arg0 + 0x30);
*(float *) ((char *) temp_s1 + 0xe8) = *(float *) ((char *) arg0 + 0x18);


    M2C_FIELD(temp_s1, f32 *, 0xF0) = (f32) ((f64) func_8000C25C(temp_fs0, temp_fs1) - D_800AA648);
    temp_fv1 = M2C_FIELD(arg0, f64 *, 0x28) - M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x14));
    M2C_FIELD(temp_s1, f32 *, 0xF4) = (f32) ((f64) func_8000C25C((f64) (f32) ((temp_fs0 * temp_fs0) + (temp_fs1 * temp_fs1)), temp_fv1 * temp_fv1) - D_800AA650);
    return temp_s1;
}
