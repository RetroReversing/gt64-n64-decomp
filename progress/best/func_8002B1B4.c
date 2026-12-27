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

void func_80028EDC(void); /* matched callee */
extern M2C_UNK D_8008EC0E;
extern M2C_UNK D_800919C0;
extern M2C_UNK D_80091A10;
extern f32 D_80091A60[];
extern f64 D_800AB2A0;
extern void *D_800DB5D0;
extern u16 D_8015FD64;
extern void *D_80162754;
extern M2C_UNK D_80162758;

void func_8002B1B4(void) {
    f32 temp_fv0;
    s32 temp_a0;
    void *temp_v0;

    temp_v0 = (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 0xA8) - 0xA8 + &D_80162758;
    M2C_FIELD(temp_v0, u8 *, 0) = (u8) (M2C_FIELD(temp_v0, u8 *, 0) & 0xFFEF);
    M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & ~3);
    M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) M2C_FIELD(D_80162754, s32 *, 0);
    M2C_FIELD(temp_v0, u16 *, 0xE) = (u16) M2C_FIELD(D_80162754, u16 *, 0x14);
    M2C_FIELD(temp_v0, s16 *, 0xA) = 0xFFFF;
    M2C_FIELD(temp_v0, s8 *, 1) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x18) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(temp_v0, s16 *, 0xC) = (s16) M2C_FIELD(D_80162754, u8 *, 0x1D);
    temp_a0 = *(&D_8008EC0E + (M2C_FIELD(D_800DB5D0, s16 *, 0x74) * 2)) * 4;
    M2C_FIELD(temp_v0, f32 *, 0x58) = *(f32 *)(&D_800919C0 + temp_a0);
    M2C_FIELD(temp_v0, f32 *, 0x48) = 1.0f;
    M2C_FIELD(temp_v0, f32 *, 0x4C) = 1.0f;
    M2C_FIELD(temp_v0, f32 *, 0x60) = *(f32 *)(&D_80091A10 + temp_a0);
    temp_fv0 = D_80091A60[D_8015FD64];
    M2C_FIELD(temp_v0, f32 *, 0x5C) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x60) * temp_fv0);
    M2C_FIELD(temp_v0, f32 *, 0x50) = (f32) (1.0f * temp_fv0);
    M2C_FIELD(temp_v0, s8 *, 2) = 1;
    M2C_FIELD(temp_v0, f32 *, 0x64) = (f32) (D_800AB2A0 / (f64) (f32) ((f64) M2C_FIELD(temp_v0, f32 *, 0x58) - 200.0));
    func_80028EDC();
    M2C_FIELD(D_800DB5D0, u8 *, 0x119) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x119) | 0x80);
    M2C_FIELD(D_800DB5D0, void (**)(), 0) = func_80028EDC;
}
