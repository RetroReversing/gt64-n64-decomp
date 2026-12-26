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

M2C_UNK func_8003D600(void *, void *);              /* extern */

void func_8003D6AC(u8 *arg0) {
    s16 var_v0;
    s16 var_v0_2;
    s32 temp_lo;
    s32 temp_t9;
    void *temp_v1;

    func_8003D600(arg0 + 8, arg0);
    func_8003D600(arg0 + 0xB0, arg0);
    M2C_FIELD(arg0, s16 *, 0x178) = 1;
    M2C_FIELD(arg0, s16 *, 0x17A) = 1;
    var_v0 = 0;
    M2C_FIELD(arg0, s16 *, 0x200) = 0;
    M2C_FIELD(arg0, s16 *, 0x202) = 0;
    M2C_FIELD(arg0, s16 *, 0x204) = 0;
    M2C_FIELD(arg0, s16 *, 0x206) = 0;
    M2C_FIELD(arg0, s16 *, 0x210) = 0;
    M2C_FIELD(arg0, s16 *, 0x212) = 0;
    M2C_FIELD(arg0, s16 *, 0x3B4) = 0;
    M2C_FIELD(arg0, f32 *, 0x3B8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x158) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x160) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x170) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x180) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x188) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x190) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x198) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1A0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1B0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1B8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1C0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1C8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1D0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1D8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1E0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1E8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1F0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1F8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2C0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3BC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x15C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x164) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x174) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x18C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x194) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x19C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1A4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1B4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1BC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1C4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1CC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1D4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1DC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1E4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1EC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1F4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1FC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2C4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3D4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1AC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x208) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2C8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2CC) = 0.0f;
    do {
        temp_lo = var_v0 * 0x18;
        var_v0 += 1;
        temp_v1 = arg0 + temp_lo;
        M2C_FIELD(temp_v1, f32 *, 0x2D8) = 0.0f;
        M2C_FIELD(temp_v1, f32 *, 0x2DC) = 0.0f;
        M2C_FIELD(temp_v1, f32 *, 0x2E0) = 0.0f;
        M2C_FIELD(temp_v1, f32 *, 0x2E4) = 0.0f;
        M2C_FIELD(temp_v1, f32 *, 0x2E8) = 0.0f;
        M2C_FIELD(temp_v1, f32 *, 0x2EC) = 0.0f;
    } while (var_v0 < 8);
    M2C_FIELD(arg0, f32 *, 0x39C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3A0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3A4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3A8) = 0.0f;
    var_v0_2 = 0;
    do {
        temp_t9 = var_v0_2 * 4;
        var_v0_2 += 1;
        M2C_FIELD((arg0 + temp_t9), s32 *, 0x3D8) = 0;
    } while (var_v0_2 < 4);
    M2C_FIELD(arg0, s32 *, 0x3E8) = 0;
}
