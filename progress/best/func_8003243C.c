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

s32 guRandom(f32, f32, void **);                    /* extern */
extern f64 D_800AB710;
extern f64 D_800AB718;
extern void *D_800DB5D0;

void func_8003243C(s8 arg0, f32 arg1, f32 arg2) {
    f64 temp_fv0;

    M2C_FIELD(D_800DB5D0, s8 *, 0x164) = arg0;
    if (arg1 < 0.0f) {
        M2C_FIELD(D_800DB5D0, f32 *, 0x160) = (f32) -arg1;
    }
 else {
        M2C_FIELD(D_800DB5D0, f32 *, 0x160) = arg1;
    }
    if (arg2 < 0.0f) {
        M2C_FIELD(D_800DB5D0, f32 *, 0x15C) = (f32) -arg2;
    }
 else {
        M2C_FIELD(D_800DB5D0, f32 *, 0x15C) = arg2;
    }
    if (!(M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 0x400000)) {
        temp_fv0 = (f64) arg1;
        if ((D_800AB710 == temp_fv0) || arg2 < 0.0f) {
            M2C_FIELD(D_800DB5D0, f32 *, 0x160) += (f32) ((guRandom(arg1, arg2, &D_800DB5D0) % 100) - 0x32);
        }
 else if (D_800AB718 == temp_fv0) {
            M2C_FIELD(D_800DB5D0, f32 *, 0x160) -= (f32) (guRandom(arg1, arg2, &D_800DB5D0) % 200);
        }
    }
}
