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

extern u8 *D_800DB5D0;
extern s32 D_800DB5D4;
extern s16 D_8015FC30;
void func_80015940();
s32 func_80018FA8();
s32 func_800434D8();
s32 func_80044734();

typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0xC];
    s32 m1C;
    char pad20[0x2];
    u16 m22;
    char pad24[0x140];
    f32 m164;
    f32 m168;
    s16 m16C;
} Rec_func_80018E98_D_800DB5D0;
typedef struct {
    char pad0[0xC];
    void *mC;
} Rec_func_80018E98_temp_t6;
typedef struct {
    char pad0[0x121];
    u8 m121;
} Rec_func_80018E98_temp_v1;

void func_80018E98(void) {
    s32 sp20;
    s16 temp_a1;
    s32 temp_t6;
    void *temp_v1;

    temp_t6 = (((Rec_func_80018E98_D_800DB5D0 *) D_800DB5D0)->mC);
    D_800DB5D4 = temp_t6;
    temp_v1 = (((Rec_func_80018E98_temp_t6 *) temp_t6)->mC);
    (((Rec_func_80018E98_temp_v1 *) temp_v1)->m121) |= (((Rec_func_80018E98_D_800DB5D0 *) D_800DB5D0)->m22);
    D_8015FC30 &= ~(((Rec_func_80018E98_D_800DB5D0 *) D_800DB5D0)->m22);
    (((Rec_func_80018E98_D_800DB5D0 *) D_800DB5D0)->m1C) = 0xEA60;
    (((Rec_func_80018E98_D_800DB5D0 *) D_800DB5D0)->m164) = 180.0f;
    (((Rec_func_80018E98_D_800DB5D0 *) D_800DB5D0)->m16C) = 0x40;
    (((Rec_func_80018E98_D_800DB5D0 *) D_800DB5D0)->m168) = 64.0f;
    temp_a1 = (((Rec_func_80018E98_D_800DB5D0 *) D_800DB5D0)->m22) - 1;
    sp20 = (s32) temp_a1;
    func_800434D8(temp_a1, temp_a1, temp_a1, &D_800DB5D4);
    func_80044734(1, (s16) sp20, sp20);
    func_80015940();
    func_80018FA8();
    M2C_FIELD(D_800DB5D0, s32 (**)(), 0) = func_80018FA8;
}
