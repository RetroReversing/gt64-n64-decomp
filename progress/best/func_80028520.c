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

s32 func_80026DEC();
s32 func_80026DEC();
s32 func_80027534();
s32 func_80027DE0();
s32 func_80028604();
s32 func_80031B90();
extern void *D_800DB5D0;
extern void *D_80162754;
extern char D_80162758[];
extern s32 func_80029DFC;

void func_80028520(void) {
    s32 sp24;
    u8 temp_t7;
    u8 temp_v0;
    void *temp_s0;

    sp24 = func_80031B90(M2C_FIELD(D_800DB5D0, s16 *, 0x22));
    temp_s0 = ((u16) M2C_FIELD(D_800DB5D0, s16 *, 0x22) * 0xA8) - 0xA8 + D_80162758;
    func_80027DE0(temp_s0);
    func_80026DEC(temp_s0, M2C_FIELD(temp_s0, u16 *, 0xC));
    func_80026DEC(temp_s0);
    if (func_80027534(temp_s0) > 0) {
        if (M2C_FIELD(D_80162754, u16 *, 0x18) == M2C_FIELD(temp_s0, u16 *, 0xC)) {
            temp_v0 = M2C_FIELD(temp_s0, u8 *, 0);
            temp_t7 = temp_v0 & 0xFFDF;
            if (temp_v0 & 0x20) {
                M2C_FIELD(temp_s0, u8 *, 0) = temp_t7;
                M2C_FIELD(temp_s0, u8 *, 0) = (u8) (temp_t7 | 2);

            }
        }
    }
    func_80028604(temp_s0, sp24);
M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_80029DFC;
}
