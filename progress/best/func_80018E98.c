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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80015940();
s32 func_80018FA8();
s32 func_800434D8();
s32 func_80044734();
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;

void func_80018E98(void) {
    s32 sp20;
    s16 temp_a1;
    void *temp_t6;
    void *temp_v1;

    temp_t6 = M2C_FIELD(D_800DB5D0, void **, 0xC);
    temp_v1 = M2C_FIELD(temp_t6, void **, 0xC);
    D_800DB5D4 = temp_t6;
    M2C_FIELD(temp_v1, u8 *, 0x121) |= M2C_FIELD(D_800DB5D0, u16 *, 0x22);
    D_8015FC30 &= ~M2C_FIELD(D_800DB5D0, u16 *, 0x22);
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0xEA60;
    M2C_FIELD(D_800DB5D0, f32 *, 0x164) = 180.0f;
    M2C_FIELD(D_800DB5D0, s16 *, 0x16C) = 0x40;
    M2C_FIELD(D_800DB5D0, f32 *, 0x168) = 64.0f;
    temp_a1 = M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1;
    sp20 = (s32) temp_a1;
    func_800434D8(temp_a1, temp_a1, temp_a1, &D_800DB5D4);
    func_80044734(1, (s16) sp20, sp20);
    func_80015940();
    func_80018FA8();
    M2C_FIELD(D_800DB5D0, s32 (**)(), 0) = func_80018FA8;
}
