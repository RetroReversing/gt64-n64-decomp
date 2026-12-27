/* its saved C fitted to the target by autopilot */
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

extern s16 D_800E884C;
extern s16 D_800F1398[];
s32 func_80043BFC(s32 arg0, s32 arg1);
extern M2C_UNK D_80095A70;
extern s16 D_80095A90;
extern M2C_UNK D_8019A2E0;

s32 func_80044018(s32 arg0, s16 arg1) {
    s16 temp_a1;
    s32 temp_a0;
    s8 temp_a2;
    void *temp_v0;
    void *temp_v1;

    temp_a2 = arg0 & 0xFFFF;
    temp_a1 = D_800F1398[arg1];
    if (D_80095A90 < temp_a2) {
        return 1;
    }
    temp_v0 = (temp_a1 * 0x18) + (s8 *)&D_8019A2E0;
    if (((u32) M2C_FIELD(temp_v0, u32 *, 0) >> 0x1C) == 0) {
        return 2;
    }
    if (((u8) M2C_FIELD(temp_v0, u32 *, 0) & 0xF) || ((*(unsigned char *) ((char *) ((temp_a1 * 24) + (char *) (&D_8019A2E0)) + 0x0)) & 15) != 0) {
        return 5;
    }
    if ((D_800E884C == 8) || (D_800E884C == 9) || (D_800E884C == 0xA)) {
        return 3;
    }
    temp_v1 = (temp_a2 * 8) + (s8 *)&D_80095A70;
    temp_a0 = M2C_FIELD(temp_v1, s32 *, 4);
    M2C_FIELD(temp_v0, s32 *, 8) = (s32) M2C_FIELD(temp_v1, s32 *, 0);
    M2C_FIELD(temp_v0, s8 *, 1) = temp_a2;
    M2C_FIELD(temp_v0, s32 *, 0x14) = 0x80000000;
    M2C_FIELD(temp_v0, s32 *, 0x10) = temp_a0;
    M2C_FIELD(temp_v0, u16 *, 4) = (u16) M2C_FIELD(temp_v0, u16 *, 0xA);
    if (temp_a0 & 0x80000000) {
        func_80043BFC(1, (s32) temp_a1);
    }
 else {
        func_80043BFC(0, (s32) temp_a1);
    }
    return 0;
}
