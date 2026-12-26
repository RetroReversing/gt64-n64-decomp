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
s32 func_80031B90();
s32 func_80032874();
extern void *D_800DB5D0;
extern void *D_80162754;
extern char D_80162758[];
extern s32 func_800284C0;

void func_8002840C(void) {
    void *sp1C;
    s32 sp18;
    u16 temp_v0;
    void *temp_a2;

    temp_v0 = M2C_FIELD(D_800DB5D0, u16 *, 0x22);
    temp_a2 = (temp_v0 * 0xA8) - 0xA8 + D_80162758;
    sp1C = temp_a2;
    sp18 = func_80031B90((s16) temp_v0, temp_a2);
    M2C_FIELD(sp1C, s16 *, 0xA) = (s16) (M2C_FIELD(D_80162754, u16 *, 0x14) - 1);
    M2C_FIELD(sp1C, s16 *, 0xC) = 0;
    M2C_FIELD(sp1C, s8 *, 1) = 0;
    M2C_FIELD(sp1C, s8 *, 2) = 1;
    func_80026DEC(sp1C, 0);
    func_80032874(sp18, 0x20000004);
    M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_800284C0;
}
