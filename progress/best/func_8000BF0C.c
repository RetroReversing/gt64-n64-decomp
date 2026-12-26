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

extern u8 *D_800DB5D0;
extern M2C_UNK D_800F5D60;
extern M2C_UNK *D_800F5DD0;
extern u8 D_8012CF50[];

void func_8000BF0C(void) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_a0;
    M2C_UNK *var_a1;
    s32 temp_t6;
    u16 temp_v1;

    temp_v1 = M2C_FIELD(&D_800F5D60, u16 *, 0x74);
    temp_t6 = temp_v1 * 8;

    temp_v0 = ((temp_t6 - temp_v1) * 8) + D_8012CF50;
    M2C_FIELD(temp_v0, s32 *, 4) = (s32) M2C_FIELD(D_800DB5D0, u16 *, 0x80);
    M2C_FIELD(temp_v0, M2C_UNK **, 12) = (void *) (D_800DB5D0 + 0x82);
    var_a0 = &D_800F5DD0;

    M2C_FIELD(temp_v0, M2C_UNK **, 0x10) = (void *) (D_800DB5D0 + 0x84);
    M2C_FIELD(temp_v0, M2C_UNK **, 0x14) = (void *) (D_800DB5D0 + 0x90);
    M2C_FIELD(temp_v0, M2C_UNK **, 0x30) = (void *) (D_800DB5D0 + 0x83);
    var_a1 = M2C_FIELD(&D_800F5D60, M2C_UNK **, 0x0);
    if (var_a1 != NULL) {
loop_2:

            var_a0 = var_a1;
            var_a1 = M2C_FIELD(var_a1, M2C_UNK **, 0);

        
    }
    *var_a0 = temp_v0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0) = var_a1;
}
