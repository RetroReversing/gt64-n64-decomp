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

void func_800379B8(void); /* matched callee */
M2C_UNK func_8000BB70(s32);                         /* extern */
M2C_UNK func_8000DEA8(M2C_UNK);   /* extern */
M2C_UNK func_80043EBC(s16);                         /* extern */
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern u8 D_800E8839;

void func_80037C58(void) {
    void *sp1C;
    s32 temp_a0;
    s32 var_a0;
    s32 var_t6;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_a2;
    u16 temp_t1;
    u16 temp_t2;
    void *temp_a1;
    void *temp_t6;

    temp_t6 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    D_800DB5D4 = temp_t6;
    temp_a1 = D_800DB5D0 + 0x120;
    if (!(M2C_FIELD(temp_t6, u8 *, 0x119) & 0x20)) {
        sp1C = temp_a1;
        func_800379B8();
        if (D_800E8839 == 0x31) {
            var_v0 = 0xA;
        }
 else {
            var_v0 = 0;
        }
        temp_a2 = M2C_FIELD(temp_a1, u16 *, 0x10);
        temp_t1 = (var_v0 + temp_a2) & 0xFFFF;
        if (D_800E8839 == 0x31) {
            var_v0_2 = 0xB;
        }
 else {
            var_v0_2 = 1;
        }
        temp_a0 = M2C_FIELD(D_800DB5D4, s32 *, 0x170);
        temp_t2 = (var_v0_2 + temp_a2) & 0xFFFF;
        if (temp_a0 & 0x10) {
            var_t6 = temp_a0 & 0x40;
            if (M2C_FIELD(temp_a1, u16 *, 0x12) != temp_t2) {
                M2C_FIELD(D_800DB5D0, u16 *, 0x76) = (var_v0_2 + temp_a2) & 0xFFFF;
                M2C_FIELD(D_800DB5D0, u8 *, 0x118) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x118) | 0x80);
                M2C_FIELD(temp_a1, u16 *, 0x12) = (var_v0_2 + temp_a2) & 0xFFFF;
                var_a0 = M2C_FIELD(D_800DB5D4, s32 *, 0x170);
                goto block_12;
            }
        }
 else {
            var_t6 = temp_a0 & 0x40;
            if (M2C_FIELD(temp_a1, u16 *, 0x12) != temp_t1) {
                M2C_FIELD(D_800DB5D0, u16 *, 0x76) = (var_v0 + temp_a2) & 0xFFFF;
                M2C_FIELD(D_800DB5D0, u8 *, 0x118) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x118) | 0x80);
                M2C_FIELD(temp_a1, u16 *, 0x12) = (var_v0 + temp_a2) & 0xFFFF;
                var_a0 = M2C_FIELD(D_800DB5D4, s32 *, 0x170);
block_12:
                var_t6 = var_a0 & 0x40;
            }
        }
        if (var_t6 != 0) {
            func_8000DEA8(0);
            func_8000BB70(~M2C_FIELD(D_800DB5D4, u16 *, 0x22) & 3);
        }
 else {
            func_8000DEA8(0);
            func_8000BB70(3);
        }
        if (M2C_FIELD(D_800DB5D4, s32 *, 0x170) & 3) {
            func_80043EBC((s16) (M2C_FIELD(D_800DB5D4, u16 *, 0x22) - 1));
        }
    }
}
