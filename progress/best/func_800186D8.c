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

s32 func_800015C0(void *, s32, s32);
s32 func_80014524();
void func_800147FC(s16);
void func_80014D78(s16);
s32 func_80015548(void); /* matched callee */
void func_80015940(void);
s32 func_80042480();
void func_800434D8(s16);
s32 func_80044734(u16, s16);
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern u32 D_8015FC48;
void func_800188D4(void);
extern s32 func_800227E4;

void func_800186D8(void) {
    s32 sp20;
    s16 temp_a1;
    s32 temp_v0;
    u32 temp_a3;
    u32 temp_lo;
    void *temp_v1;

    D_800DB5D4 = M2C_FIELD(D_800DB5D0, s32 **, 0xC);
    temp_v0 = func_80014524(1);
    if (temp_v0 >= 0) {
        temp_a3 = M2C_FIELD(D_800DB5D0, u32 **, 0x148)[temp_v0 & 0x1F];
        temp_lo = temp_a3 / 10U;
        if (temp_lo < (u32) D_8015FC48) {

D_8015FC48 = temp_a3 / 10;
            func_800015C0(&func_800227E4, 0x1801, 1);
        }
 else {
            func_800015C0(&func_800227E4, 0x1801, 1);
        }
    }
    if ((D_8015FC34 >= 0) && (M2C_FIELD(D_800DB5D0, s16 *, 0x150) >= D_8015FC34)) {
        temp_v1 = M2C_FIELD(D_800DB5D4, s32 **, 0xC);
        M2C_FIELD(temp_v1, u8 *, 0x121) |= M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        D_8015FC30 &= ~M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0xEA60;
        M2C_FIELD(D_800DB5D0, f32 *, 0x164) = 180.0f;
        M2C_FIELD(D_800DB5D0, s16 *, 0x16C) = 0x40;
        M2C_FIELD(D_800DB5D0, f32 *, 0x168) = 64.0f;
        temp_a1 = M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1;
        sp20 = (s32) temp_a1;

        func_800434D8((s16) sp20);
        func_80044734(1, (s16) sp20);
        func_80015940();
        func_80042480(4, 0xB, 0x80);
        M2C_FIELD(D_800DB5D0, void (**)(void), 0) = func_800188D4;
    }
 else {
        func_800147FC((s16) (M2C_FIELD(D_800DB5D0, s16 *, 0x150) + 1));
    }
    func_80014D78(D_8015FC34);
    func_80015548();
}




