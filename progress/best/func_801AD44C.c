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

void func_801AD44C(s32 arg0) {
    f64 temp_f0;
    s16 temp_v1;
    s32 temp_a1;
    void *temp_a3;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = *(void **)0x800DB5D0;
    temp_v1 = M2C_FIELD(temp_v0, s16 *, 0x74);
    temp_a1 = arg0 & 0xFF;
    if (temp_v1 > 0) {
        temp_a3 = M2C_FIELD(((temp_v1 * 4) + 0x801C0000), s32 *, 0xD98) + ((temp_a1 & 255) * 0xC);
        temp_f0 = *(f64 *)0x801C9D48;
        M2C_FIELD(temp_v0, f64 *, 0x40) = (f64) ((f64) M2C_FIELD(temp_a3, f32 *, 0) * temp_f0);
        M2C_FIELD(*(void **)0x800DB5D0, f64 *, 0x48) = (f64) ((f64) M2C_FIELD(temp_a3, f32 *, 4) * temp_f0);
        M2C_FIELD(*(void **)0x800DB5D0, f64 *, 0x50) = (f64) ((f64) M2C_FIELD(temp_a3, f32 *, 8) * temp_f0);
        M2C_FIELD(*(void **)0x800DB5D0, f32 *, 0x5C) = 0.0f;
        M2C_FIELD(*(void **)0x800DB5D0, f32 *, 0x64) = 0.0f;
        M2C_FIELD(*(void **)0x800DB5D0, f32 *, 0x60) = 0.0f;
        M2C_FIELD(*(void **)0x800DB5D0, f32 *, 0x58) = 1.0f;
        M2C_FIELD(*(void **)0x800DB5D0, s32 *, 0x108) = 0;
        if (temp_a1 & 2) {
            temp_v0_2 = *(void **)0x800DB5D0;
            M2C_FIELD(temp_v0_2, f64 *, 0x40) = (f64) -M2C_FIELD(temp_v0_2, f64 *, 0x40);
        }
    }
}
