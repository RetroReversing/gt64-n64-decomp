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

extern M2C_UNK D_8008EE20;
extern void *D_800DB5D0;
extern s16 D_800E884C;
extern u16 D_800E8868;
extern M2C_UNK D_800F1450;
extern u8 D_80160850;
extern u8 D_80160851;
extern M2C_UNK D_801608E0;
extern s16 D_80160910;
extern M2C_UNK func_80012CD8;

void func_80012B78(void) {
    u8 sp20[0x10];
    f64 temp_fv0;
    f64 temp_fv0_2;
    f64 temp_fv1;
    f64 temp_fv1_2;
    u8 temp_v1;

    if (D_800E884C == 9) {
        D_80160850 = D_80160851;
    }
    temp_v1 = M2C_FIELD(D_800DB5D0, u8 *, 0x121);
    if (temp_v1 & 3) {
        if (temp_v1 == 3) {
            M2C_FIELD(sp20, s32 *, 0) = (s32) M2C_FIELD(&D_8008EE20, s32 *, 0);
            M2C_FIELD(sp20, s32 *, 4) = (s32) M2C_FIELD(&D_8008EE20, s32 *, 4);
            if (M2C_FIELD((sp20 + D_800E8868), u8 *, -1) == 0) {
                temp_fv0 = M2C_FIELD(M2C_FIELD(&D_801608E0, M2C_UNK **, 0), f64 *, 0x40);
                temp_fv1 = M2C_FIELD(M2C_FIELD(&D_801608E0, M2C_UNK **, 0), f64 *, 0x40);
                if (temp_fv0 < temp_fv1) {
                    M2C_FIELD(D_800DB5D0, u8 *, 0x123) = 1U;
                }
 else if (temp_fv1 < temp_fv0) {
*(signed char *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x123) = 67U;
                }
 else {
                    M2C_FIELD(D_800DB5D0, u8 *, 0x123) = 0x2U;
                }
            }
 else {
                temp_fv1_2 = M2C_FIELD(M2C_FIELD(&D_801608E0, M2C_UNK **, 4), f64 *, 0x40);
                temp_fv0_2 = M2C_FIELD(M2C_FIELD(&D_801608E0, M2C_UNK **, 4), f64 *, 0x40);
                if (temp_fv1_2 < temp_fv0_2) {
                    M2C_FIELD(D_800DB5D0, u8 *, 0x123) = 1U;
                }
 else if (temp_fv0_2 < temp_fv1_2) {
*(signed char *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x123) = 67U;
                }
 else {
                    M2C_FIELD(D_800DB5D0, u8 *, 0x123) = 0x2U;
                }
            }
        }
 else {
            M2C_FIELD(D_800DB5D0, u8 *, 0x123) = temp_v1;
        }
        D_80160910 = (s16) M2C_FIELD(D_800DB5D0, u8 *, 0x123);
        M2C_FIELD(&D_800F1450, s16 *, 0) = 0;
        M2C_FIELD(&D_800F1450, s16 *, 2) = 0;
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80012CD8;
    }
}
