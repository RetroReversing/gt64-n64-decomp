/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8000CD84(s32, s16, s32, M2C_UNK, s32); /* extern */
extern u16 D_8008F320;
extern u16 D_80093790;
extern M2C_UNK D_80093850;
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern M2C_UNK func_8000172C;

void func_800239F0(void) {
    u16 sp2C;
    s32 temp_v1;
    s32 var_a2;
    void *temp_t1;
    void *temp_v0;

    sp2C = D_8008F320;
    temp_t1 = M2C_FIELD(D_800DB5D0, void **, 0xC);
    D_800DB5D4 = temp_t1;
    if ((f64) M2C_FIELD(temp_t1, f32 *, 0x124) == 1.0) {
        var_a2 = (s32) (M2C_FIELD(temp_t1, f32 *, 0x12C) + 80.0f);
    } else {
        var_a2 = (s32) (M2C_FIELD(temp_t1, f32 *, 0x12C) + 64.0f);
    }
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) - 1);
    temp_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x1C);
    if (temp_v1 < 0) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
        return;
    }
    temp_v0 = (*(&sp2C + ((temp_v1 >> 5) & 1)) * 0x18) + (D_80093790 * 8) + &D_80093850;
    func_8000CD84(M2C_FIELD(temp_v0, s32 *, 0), M2C_FIELD(temp_v0, s16 *, 4), var_a2, 6, 6);
}
