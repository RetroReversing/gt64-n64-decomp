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

extern u8 D_8011A594;
extern s16 D_8013F624[];
extern M2C_UNK D_8013F628;

void func_8000D018(s32 arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4, u16 arg5) {
    s16 *temp_t0;
    void *temp_v0;

    temp_v0 = (D_8011A594 * 0x1400) + ((u16) D_8013F624[D_8011A594] * 0x14) + (s8 *)&D_8013F628;
    M2C_FIELD(temp_v0, s32 *, 0) = arg0;
    M2C_FIELD(temp_v0, s32 *, 4) = arg1;
    M2C_FIELD(temp_v0, s32 *, 8) = arg2;
    M2C_FIELD(temp_v0, s16 *, 0xC) = arg3;
    M2C_FIELD(temp_v0, s16 *, 0xE) = arg4;
    M2C_FIELD(temp_v0, u16 *, 0x10) = arg5;
    temp_t0 = &D_8013F624[D_8011A594];
    *temp_t0 = (u16) *temp_t0 + 1;
}
