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

M2C_UNK func_8000BB70(s32);                         /* extern */
M2C_UNK func_8000DEA8(M2C_UNK);                     /* extern */
M2C_UNK func_80037E30();                            /* extern */
extern void *D_800DB5D0;
extern void *D_800DB5D4;

void func_800380A0(void) {
    void *temp_t7;

    temp_t7 = M2C_FIELD(D_800DB5D0, void **, 0xC);
    D_800DB5D4 = temp_t7;
    if (!(M2C_FIELD(temp_t7, u8 *, 0x119) & 0x30)) {
        func_80037E30();
        if (M2C_FIELD(D_800DB5D4, s32 *, 0x170) & 0x40) {
            func_8000DEA8(0);
            func_8000BB70(~M2C_FIELD(D_800DB5D4, u16 *, 0x22) & 3);
        } else {
            func_8000DEA8(0);
            func_8000BB70(3);
        }
    }
}
