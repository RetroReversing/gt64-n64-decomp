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

s32 func_80015548(void); /* matched callee */
typedef void (*StateUpdate)(void);
void *func_800015C0(StateUpdate, u32, s32);
void func_800157A8(s32, s32);
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern u32 D_8015FC48[8];
extern s16 D_8015FC68[8];
extern void func_80018020(void);
extern void func_8001817C(void);
extern void func_800182B8(void);
extern void func_800224CC(void);
extern void func_80022548(void);
extern void func_800225C4(void);
extern void func_80028CD8(void);

void func_80017E78(void) {
    s16 *var_a0;
    s16 temp_v0;
    s32 var_v1;

    D_800DB5D4 = M2C_FIELD(D_800DB5D0, void **, 0xC);
    func_800157A8(M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1, M2C_FIELD(D_800DB5D4, u16 *, 0x16A));
    var_a0 = D_8015FC68 + 1;
    var_v1 = 1;
    do {
        temp_v0 = *var_a0;
        if ((D_8015FC68[0] == temp_v0) && (temp_v0 != -1) && (D_8015FC48[var_v1] < D_8015FC48[0])) {
            D_8015FC68[0] += 1;
        }
        var_v1 += 1;
        var_a0 += 1;
    } while (var_v1 != 8);
    if (D_8015FC68[0] < 3) {
        if (D_8015FC68[0] == 0) {
            func_800015C0(func_800224CC, 0x1A01, 1);
        } else if (D_8015FC68[0] == 1) {
            func_800015C0(func_80022548, 0x1A02, 1);
        } else if (D_8015FC68[0] == 2) {
            func_800015C0(func_800225C4, 0x1A03, 1);
        }
        M2C_FIELD(D_800DB5D0, StateUpdate *, 0) = func_80018020;
    } else if (D_8015FC68[0] < 6) {
        M2C_FIELD(D_800DB5D0, StateUpdate *, 0) = func_8001817C;
    } else {
        M2C_FIELD(D_800DB5D0, StateUpdate *, 0) = func_800182B8;
    }
    func_80015548();
    M2C_FIELD(D_800DB5D4, StateUpdate *, 0x14) = func_80028CD8;
    M2C_FIELD(D_800DB5D4, u16 *, 0x20) = (u16) (M2C_FIELD(D_800DB5D4, u16 *, 0x20) | 0x8000);
}
