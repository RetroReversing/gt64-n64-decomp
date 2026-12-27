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

M2C_UNK func_80042480(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_800E884C;
extern M2C_UNK func_8002B524;

void func_8002B438(void) {
    void *temp_t6;

    temp_t6 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    D_800DB5D4 = temp_t6;
    M2C_FIELD(D_800DB5D0, u16 *, 0x22) = (u16) (M2C_FIELD(temp_t6, u16 *, 0x22) - 1);
    if (M2C_FIELD(D_800DB5D0, u16 *, 0x22) == 0) {
        if (D_800E884C != 4) {
            M2C_FIELD(D_800DB5D0, f32 *, 0x48) = 3.375f;
            M2C_FIELD(D_800DB5D0, f32 *, 0x4C) = 0.0f;
        } else {
            M2C_FIELD(D_800DB5D0, f32 *, 0x48) = 2.875f;
            M2C_FIELD(D_800DB5D0, f32 *, 0x4C) = 0.0f;
        }
    } else {
        M2C_FIELD(D_800DB5D0, f32 *, 0x48) = 3.5f;
        M2C_FIELD(D_800DB5D0, f32 *, 0x4C) = 0.0f;
    }
    func_80042480(4, 0x15, 0x80);
    func_80042480(4, 3, 0x80);
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x4E20;
    M2C_FIELD(D_800DB5D0, s32 *, 0x130) = 0;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8002B524;
}
