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

s32 func_80026DEC();
void *func_80031B90();
s32 func_80032874();
s32 func_80035CD4();
extern void *D_800DB5D0;
extern void *D_80162754;
extern char D_80162758[];
extern s32 func_8002D7B4;

void func_8002D698(void) {
    void *sp20;
    void *temp_a0;
    void *temp_v0;

    temp_a0 = (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 0xA8) - 0xA8 + D_80162758;
    M2C_FIELD(temp_a0, s32 *, 0x10) = (s32) M2C_FIELD(D_80162754, s32 *, 0);
    M2C_FIELD(temp_a0, s8 *, 1) = 0;
    M2C_FIELD(temp_a0, s8 *, 4) = 0;
    M2C_FIELD(temp_a0, s16 *, 0xC) = 0;
    M2C_FIELD(temp_a0, s16 *, 0xA) = 0;
    M2C_FIELD(temp_a0, s8 *, 5) = 0;
    M2C_FIELD(temp_a0, s16 *, 6) = 0;
    M2C_FIELD(temp_a0, s16 *, 8) = 1;
    M2C_FIELD(temp_a0, s8 *, 2) = 1;
    M2C_FIELD(temp_a0, u16 *, 0xE) = (u16) M2C_FIELD(D_80162754, u16 *, 0x14);
    func_80026DEC(temp_a0, 0);
    temp_v0 = func_80031B90((s16) M2C_FIELD(D_800DB5D0, u16 *, 0x22));
    M2C_FIELD(D_800DB5D0, u8 *, 0x119) &= 0xFFCF;
    M2C_FIELD(D_800DB5D0, u8 *, 0x119) |= 0x80;
    sp20 = temp_v0;
    func_80032874(temp_v0, 0x20000004);
    M2C_FIELD(sp20, f32 *, 0x3B8) = M2C_BITWISE(f32, (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64));

    func_80035CD4(sp20);
    M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_8002D7B4;
}
