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

M2C_UNK func_800358D0(u8);                          /* extern */
extern void *D_800DB5D0;

void func_800360E0(void *arg0) {
    s32 temp_v1;
    s32 temp_v1_2;
    u8 var_a1;
    u8 var_a1_2;
    u8 var_v1;
    u8 var_v1_2;

    if (M2C_FIELD(arg0, s16 *, 0x212) == 3) {
        temp_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x170);
        if (temp_v1 & 0x1000) {
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (temp_v1 & ~0x1000);
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x2000);
            M2C_FIELD(arg0, f32 *, 0x2A4) = 0.0f;
        }
 else if (temp_v1 & 0x2000) {
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (temp_v1 & ~0x2000);
        }
 else {
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (temp_v1 | 0x1000);
            M2C_FIELD(arg0, f32 *, 0x2A4) = 0.0f;
        }
    }
    temp_v1_2 = M2C_FIELD(D_800DB5D0, s32 *, 0x170);
    if (temp_v1_2 & 0x1000) {
        if (M2C_FIELD(arg0, s16 *, 0x212) == 1) {
            M2C_FIELD(D_800DB5D0, u8 *, 0x167) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x167) - 1);
        }
        if (M2C_FIELD(arg0, s16 *, 0x212) == 2) {
            M2C_FIELD(D_800DB5D0, u8 *, 0x167) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x167) + 1);
        }
        var_a1 = M2C_FIELD(D_800DB5D0, u8 *, 0x167);
        var_v1 = var_a1;
        if (var_a1 == 0xFF) {
            M2C_FIELD(D_800DB5D0, u8 *, 0x167) = 7U;
            var_a1 = M2C_FIELD(D_800DB5D0, u8 *, 0x167);
            var_v1 = var_a1;
        }
        if (var_v1 >= 8U) {
            M2C_FIELD(D_800DB5D0, u8 *, 0x167) = 0U;
            var_a1 = M2C_FIELD(D_800DB5D0, u8 *, 0x167);
        }
        func_800358D0(var_a1);
        return;
    }
    if (temp_v1_2 & 0x2000) {
        func_800358D0(0U);
        return;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x212) == 1) || (*(short *) ((char *) arg0 + 0x212)) == 1) {
        M2C_FIELD(D_800DB5D0, u8 *, 0x166) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x166) - 1);
    }
    if (M2C_FIELD(arg0, s16 *, 0x212) == 2) {
        M2C_FIELD(D_800DB5D0, u8 *, 0x166) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x166) + 1);
    }
    var_a1_2 = M2C_FIELD(D_800DB5D0, u8 *, 0x166);
    var_v1_2 = var_a1_2;
    if (var_a1_2 == 0xFF) {
        M2C_FIELD(D_800DB5D0, u8 *, 0x166) = 0U;
        var_a1_2 = M2C_FIELD(D_800DB5D0, u8 *, 0x166);
        var_v1_2 = var_a1_2;
    }
    if (var_v1_2 >= 5U) {
        M2C_FIELD(D_800DB5D0, u8 *, 0x166) = 4U;
        var_a1_2 = M2C_FIELD(D_800DB5D0, u8 *, 0x166);
    }
    func_800358D0(var_a1_2);
}
