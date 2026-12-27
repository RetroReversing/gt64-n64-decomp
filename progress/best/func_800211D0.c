/* its saved C fitted to the target by autopilot */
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
extern void *D_800DB5D4;
extern s16 D_800E884C;
extern char D_8015FDC8[];
extern s32 func_80021308;

void func_800211D0(void) {
    s16 temp_a1;
    s32 temp_a0;
    void *temp_t6;
    void *temp_v0;
    void *temp_v1;

    temp_t6 = M2C_FIELD(D_800DB5D0, s32 **, 0xC);
    D_800DB5D4 = temp_t6;
    temp_v0 = D_800DB5D0 + 0x120;
    M2C_FIELD(D_800DB5D0, u16 *, 0x22) = (u16) M2C_FIELD(temp_t6, u16 *, 0x22);
    temp_a0 = M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1;
    if (temp_a0 == 0) {
        if (D_800E884C != 4) {
            M2C_FIELD(D_800DB5D0, f32 *, 0x48) = 3.375f;
            M2C_FIELD(D_800DB5D0, f32 *, 0x4C) = 0.0f;
        }
 else {
            M2C_FIELD(D_800DB5D0, f32 *, 0x48) = 2.875f;
            M2C_FIELD(D_800DB5D0, f32 *, 0x4C) = 0.0f;
        }
    }
 else {
        M2C_FIELD(D_800DB5D0, f32 *, 0x48) = 3.5f;
        M2C_FIELD(D_800DB5D0, f32 *, 0x4C) = 0.0f;
    }
    temp_v1 = (temp_a0 * 0x16) + D_8015FDC8;
    M2C_FIELD(temp_v0, u16 *, 4) = (u16) M2C_FIELD(temp_v1, u16 *, 8);
    M2C_FIELD(temp_v0, u16 *, 6) = (u16) M2C_FIELD(temp_v1, u16 *, 10);
    M2C_FIELD(temp_v0, s16 *, 8) = 0;

    M2C_FIELD(temp_v0, s16 *, 0xA) = (s16) M2C_FIELD(M2C_FIELD(D_800DB5D4, s32 **, 0xC), u8 *, 0x165);
    temp_a1 = M2C_FIELD(temp_v0, s16 *, 0xA);
    if (temp_a1 <= 0) {
        M2C_FIELD(temp_v0, s16 *, 0xE) = 9;
        M2C_FIELD(temp_v0, s16 *, 0xC) = 0;
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 1;
    }
 else {
        M2C_FIELD(temp_v0, s16 *, 0xE) = (s16) (0xA - temp_a1);
        M2C_FIELD(temp_v0, s16 *, 0xC) = (s16) (temp_a1 - 1);
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0;
    }

*(s16 *) ((u8 *) temp_v0 + 0x0) = 0;
    M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_80021308;
}
