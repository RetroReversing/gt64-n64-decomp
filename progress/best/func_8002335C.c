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

M2C_UNK func_8000CD84(s32, s16, s16, M2C_UNK, s32); /* extern */
extern u16 D_8008F2DC;
extern u16 D_80093790[];
extern M2C_UNK D_80093850;
extern void *D_800DB5D0;
extern M2C_UNK func_8000172C;

void func_8002335C(void) {
    u16 sp2C;
    s32 temp_v1;
    void *temp_v0;

    sp2C = D_8008F2DC;
    { s32 __word_first = M2C_FIELD(D_800DB5D0, s32 *, 0x1C); M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) (__word_first - 1); }
    temp_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x1C);
    if (temp_v1 < 0) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
        return;
    }
    temp_v0 = (((u8 *)&sp2C)[(temp_v1 >> 5) & 1] * 0x18) + (D_80093790[0] * 8) + &D_80093850;
    func_8000CD84(M2C_FIELD(temp_v0, s32 *, 0), M2C_FIELD(temp_v0, s16 *, 4), M2C_FIELD(temp_v0, s16 *, 6), 6, 1);
}
