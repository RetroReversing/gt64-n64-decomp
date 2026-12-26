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

M2C_UNK func_8000CF80(s32, s16, s32, M2C_UNK, s32); /* extern */
extern u16 D_80093790;
extern u8 D_80093850[];
extern void *D_800DB5D0;

void func_8002B634(void) {
    u16 var_v0;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    temp_s0 = D_800DB5D0;
    var_v0 = M2C_FIELD(D_800DB5D0, u16 *, 0x120);
    if (var_v0 & 0x1100) {
        if (var_v0 & 0x1000) {
            temp_v0 = (D_80093790 * 8) + D_80093850;
            func_8000CF80(M2C_FIELD(temp_v0, s32 *, 0), M2C_FIELD(temp_v0, s16 *, 4), (s32) M2C_FIELD(D_800DB5D0, f64 *, 0x48), 0, 6);
            var_v0 = M2C_FIELD(D_800DB5D0, u16 *, 0x120);
        } else {
            temp_v0_2 = (D_80093790 * 8) + D_80093850;
            func_8000CF80(M2C_FIELD(temp_v0_2, s32 *, 0x18), M2C_FIELD(temp_v0_2, s16 *, 0x1C), (s32) M2C_FIELD(D_800DB5D0, f64 *, 0x48), 0, 3);
            var_v0 = M2C_FIELD(D_800DB5D0, u16 *, 0x120);
        }
    }
    if (var_v0 & 0x2200) {
        if (var_v0 & 0x2000) {
            temp_v0_3 = (D_80093790 * 8) + D_80093850;
            func_8000CF80(M2C_FIELD(temp_v0_3, s32 *, 0x30), M2C_FIELD(temp_v0_3, s16 *, 0x34), (s32) (M2C_FIELD(D_800DB5D0, f64 *, 0x48) + 12.0), 0, 6);
            var_v0 = M2C_FIELD(D_800DB5D0, u16 *, 0x120);
        } else {
            temp_v0_4 = (D_80093790 * 8) + D_80093850;
            func_8000CF80(M2C_FIELD(temp_v0_4, s32 *, 0x48), M2C_FIELD(temp_v0_4, s16 *, 0x4C), (s32) (M2C_FIELD(D_800DB5D0, f64 *, 0x48) + 12.0), 0, 3);
            var_v0 = M2C_FIELD(D_800DB5D0, u16 *, 0x120);
        }
    }
    if (var_v0 & 0x4400) {
        if (var_v0 & 0x4000) {
            temp_v0_5 = (D_80093790 * 8) + D_80093850;
            func_8000CF80(M2C_FIELD(temp_v0_5, s32 *, 0x60), M2C_FIELD(temp_v0_5, s16 *, 0x64), (s32) (M2C_FIELD(D_800DB5D0, f64 *, 0x48) + 24.0), 0, 6);
            var_v0 = M2C_FIELD(D_800DB5D0, u16 *, 0x120);
        } else {
            temp_v0_6 = (D_80093790 * 8) + D_80093850;
            func_8000CF80(M2C_FIELD(temp_v0_6, s32 *, 0x78), M2C_FIELD(temp_v0_6, s16 *, 0x7C), (s32) (M2C_FIELD(D_800DB5D0, f64 *, 0x48) + 24.0), 0, 3);
            var_v0 = M2C_FIELD(D_800DB5D0, u16 *, 0x120);
        }
    }
    if (var_v0 & 0x8800) {
        if (var_v0 & 0x8000) {
            temp_v0_7 = (D_80093790 * 8) + D_80093850;
            func_8000CF80(M2C_FIELD(temp_v0_7, s32 *, 0x90), M2C_FIELD(temp_v0_7, s16 *, 0x94), (s32) (M2C_FIELD(D_800DB5D0, f64 *, 0x48) + 36.0), 0, 6);
            var_v0 = M2C_FIELD(D_800DB5D0, u16 *, 0x120);
        } else {
            temp_v0_8 = (D_80093790 * 8) + D_80093850;
            func_8000CF80(M2C_FIELD(temp_v0_8, s32 *, 0xA8), M2C_FIELD(temp_v0_8, s16 *, 0xAC), (s32) (M2C_FIELD(D_800DB5D0, f64 *, 0x48) + 36.0), 0, 3);
            var_v0 = M2C_FIELD(D_800DB5D0, u16 *, 0x120);
        }
    }
    if ((var_v0 & 2) && (var_v0 & 1)) {
        temp_v0_9 = (D_80093790 * 8) + D_80093850;
        func_8000CF80(M2C_FIELD(temp_v0_9, s32 *, 0xC0), M2C_FIELD(temp_v0_9, s16 *, 0xC4), (s32) (M2C_FIELD(D_800DB5D0, f64 *, 0x48) + 48.0), 0, 6);
    }
}
