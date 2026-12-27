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

extern u16 D_80093790;
extern char D_80093850[];
extern s8 D_800DB24D;
extern u8 *D_800DB5D0;
extern s32 D_800DB5D4;
extern s16 D_8015FD18;
M2C_UNK func_8000CD84(s32, s16, s32, M2C_UNK, s32); /* extern */
extern u16 D_8008EE2C;
extern u16 D_8008EE30;
extern s16 D_800E884C;
extern u16 D_800E884E;
extern M2C_UNK D_800F1450;
extern s32 D_8015FC40;
extern s16 D_80160910;
extern M2C_UNK func_80016490;

void func_8001626C(void) {
    u8 sp[256];
    u16 sp3C;
    u16 sp38;
    s32 sp34;
    s32 temp_t2;
    s32 temp_v1;
    s32 var_s0;
    s8 *temp_v0;
    s8 *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    sp3C = D_8008EE2C;
    sp38 = D_8008EE30;
    D_800DB5D4 = M2C_FIELD(D_800DB5D0, s32 *, 0xC);
    D_800DB24D = 0xC;
    D_80160910 = M2C_FIELD(D_800DB5D4, u16 *, 0x22) ^ 3;
    M2C_FIELD(&D_800F1450, s16 *, 0) = 0;
    M2C_FIELD(&D_800F1450, s16 *, 2) = 0;
    temp_v1 = M2C_FIELD(D_800DB5D4, u16 *, 0x22) - 1;
    if (D_800E884C == 4) {
        if (temp_v1 == 0) {
            var_s0 = 0x28;
        }
 else {
            var_s0 = 0x90;
        }
    }
 else {
        var_s0 = 0x50;
    }
    temp_t2 = -1 - (&D_8015FD18)[temp_v1];
    sp34 = temp_t2;
    temp_v0 = &D_80093850[(*(u8 *)((s8 *)&sp3C + temp_v1) * 0x18) + (D_80093790 * 8)];
    func_8000CD84(M2C_FIELD(temp_v0, s32 *, 0), M2C_FIELD(temp_v0, s16 *, 4), var_s0, 6, 3);
    temp_v0_2 = &D_80093850[(M2C_FIELD((sp + temp_t2), u8 *, 0x38) * 0x18) + (D_80093790 * 8)];
    func_8000CD84(M2C_FIELD(temp_v0_2, s32 *, 0), M2C_FIELD(temp_v0_2, s16 *, 4), var_s0 + 0x14, 6, 3);
    if (D_800E884E == 3) {
        temp_v0_3 = D_80093850 + (D_80093790 * 8);
        func_8000CD84(M2C_FIELD(temp_v0_3, s32 *, 0xA20), M2C_FIELD(temp_v0_3, s16 *, 0xA24), var_s0 + 0x28, 6, 3);
    }
 else {
        temp_v0_4 = D_80093850 + (D_80093790 * 8);
        func_8000CD84(M2C_FIELD(temp_v0_4, s32 *, 0xAE0), M2C_FIELD(temp_v0_4, s16 *, 0xAE4), var_s0 + 0x30, 6, 3);
        D_8015FC40 = 0;
        M2C_FIELD(D_800DB5D0, s8 *, 0x172) = 1;
    }
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x9C40;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80016490;
}
