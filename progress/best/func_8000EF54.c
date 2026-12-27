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

extern s32 **D_800DB5D0;
s16 func_8000E150(f64, s32 ***, s32);               /* extern */

typedef struct {
    char pad0[0x48];
    f64 m48;
    f64 m50;
    f32 m58;
    char pad5C[0x10];
    f32 m6C;
    char pad70[0x18];
    void *m88;
    char pad8C[0x24];
    s16 mB0;
    char padB2[0x2];
    s16 mB4;
    s16 mB6;
} Rec_func_8000EF54_D_800DB5D0;

void func_8000EF54(void) {
    f64 temp_fv0;
    s16 temp_v1;
    s32 temp_ft3;

    temp_ft3 = (s32) ((((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->m58) * 208.0f);
    (((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->m48) += (f64) (((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->m6C);
    temp_fv0 = (((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->m48);
    if (temp_fv0 >= 0.0) {
        temp_v1 = M2C_FIELD((((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->m88), s16 *, 2) - (s32) temp_fv0;
        if (temp_v1 >= (s16) temp_ft3) {
            (((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->mB6) = (s16) ((s16) temp_ft3 * 1);
        }
 else if (temp_v1 > 0) {
            (((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->mB6) = (s16) (temp_v1 * 4);
        }
 else {
            (((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->mB6) = 0;
        }
        (((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->mB0) = (s16) ((s32) (((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->m48) << 5);
        (((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->mB4) = func_8000E150((((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->m50), &D_800DB5D0, temp_ft3);
        return;
    }
    (((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->mB6) = (s16) (((s32) temp_fv0 + 0xD0) * 4);
    (((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->mB4) = func_8000E150((((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->m50) + (((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->m48), &D_800DB5D0, temp_ft3);
    (((Rec_func_8000EF54_D_800DB5D0 *) D_800DB5D0)->mB0) = 0;
}
