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

M2C_UNK func_800489BC(); /* extern */
extern M2C_UNK D_800AA180;
extern M2C_UNK D_800AA190;
extern M2C_UNK D_800AA1B4;
extern M2C_UNK D_800AA1CC;
extern M2C_UNK D_800AA1E4;
extern M2C_UNK D_800AA1FC;
extern M2C_UNK D_800AA214;
extern M2C_UNK D_800AA22C;
extern M2C_UNK D_800AA244;
extern M2C_UNK D_800AA1CC;
extern M2C_UNK D_800AA1E4;
extern M2C_UNK D_800AA28C;
extern M2C_UNK D_800AA1FC;
extern M2C_UNK D_800AA2C4;
extern M2C_UNK D_800AA2E8;
extern M2C_UNK D_800AA300;
extern M2C_UNK D_800AA324;
extern u8 D_800DB418;
extern M2C_UNK D_800DB5D8;
extern u16 D_800F1414;

void func_80000E18(void) {
    M2C_UNK *temp_v1;
    M2C_UNK *temp_v1_2;
    s32 temp_a0;
    u8 var_v0;

    var_v0 = D_800DB418;
    if (var_v0 == 0) {
        (*(M2C_UNK * *) &D_800DB5D8) = &D_800DB5D8;
        do {
 D_800DB418 = 2;
 } while (0);
        var_v0 = D_800DB418 & 0xFF;
    }
 else {
        temp_a0 = D_800F1414 & 0x10;
        if ((temp_a0 != 0) || (D_800F1414 & 0x20)) {
            if (temp_a0 != 0) {
                temp_v1 = M2C_FIELD((*(M2C_UNK * *) &D_800DB5D8), M2C_UNK **, 4);
                if (temp_v1 != (M2C_UNK *)0xFFFF) {
                    (*(M2C_UNK * *) &D_800DB5D8) = temp_v1;
                    D_800DB418 = 2;
                    var_v0 = 2 & 0xFF;
                }
            }
 else {
                temp_v1_2 = M2C_FIELD((*(M2C_UNK * *) &D_800DB5D8), M2C_UNK **, 8);
                if (temp_v1_2 != (M2C_UNK *)0xFFFF) {
                    (*(M2C_UNK * *) &D_800DB5D8) = temp_v1_2;
                    D_800DB418 = 2;

                }
            }
        }
    }
    if (var_v0 == 2) {
        func_800489BC(&D_800AA180, (M2C_UNK *)0x1B, 0x5B, 0x48, 0x1B, 0x5B, 0x4A);
        func_800489BC(&D_800AA190);
        func_800489BC(&D_800AA1B4, (s8 *) (*(M2C_UNK * *) &D_800DB5D8) + 0x26);
        func_800489BC(&D_800AA1CC, (*(M2C_UNK * *) &D_800DB5D8));
        func_800489BC(&D_800AA1E4, M2C_FIELD((*(M2C_UNK * *) &D_800DB5D8), M2C_UNK **, 0x10));
        func_800489BC(&D_800AA1FC, (M2C_UNK *) M2C_FIELD((*(M2C_UNK * *) &D_800DB5D8), u16 *, 0x22));
        func_800489BC(&D_800AA214, M2C_FIELD((*(M2C_UNK * *) &D_800DB5D8), M2C_UNK **, 0xC));
        func_800489BC(&D_800AA22C, (M2C_UNK *) M2C_FIELD((*(M2C_UNK * *) &D_800DB5D8), s16 *, 0x74));
        func_800489BC(&D_800AA244, (M2C_UNK *) M2C_FIELD((*(M2C_UNK * *) &D_800DB5D8), u16 *, 0x76));
        func_800489BC(&D_800AA1CC);
        func_800489BC(&D_800AA1E4);
        func_800489BC(&D_800AA28C);
        func_800489BC(&D_800AA1FC, (M2C_UNK *) (s32) M2C_FIELD((*(M2C_UNK * *) &D_800DB5D8), f32 *, 0x5C), (s32) M2C_FIELD((*(M2C_UNK * *) &D_800DB5D8), f32 *, 0x64), (s32) M2C_FIELD((*(M2C_UNK * *) &D_800DB5D8), f32 *, 0x60));
        func_800489BC(&D_800AA2C4);
        func_800489BC(&D_800AA2E8, (M2C_UNK *) M2C_FIELD((*(M2C_UNK * *) &D_800DB5D8), u16 *, 0x80));
        func_800489BC(&D_800AA300, (M2C_UNK *) M2C_FIELD((*(M2C_UNK * *) &D_800DB5D8), u8 *, 0x82), (s32) M2C_FIELD((*(M2C_UNK * *) &D_800DB5D8), u8 *, 0x83), (s32) M2C_FIELD((*(M2C_UNK * *) &D_800DB5D8), u8 *, 0x84), (s32) M2C_FIELD((*(M2C_UNK * *) &D_800DB5D8), u8 *, 0x85));
        func_800489BC(&D_800AA324);
        D_800DB418 = 1;
    }
}
