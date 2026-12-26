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
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_801653C0;
extern M2C_UNK func_8000172C;

void func_800409CC(void) {
    void *temp_t6;
    void *temp_v0;

    temp_t6 = M2C_FIELD(D_800DB5D0, void **, 0xC);
    D_800DB5D4 = temp_t6;
    temp_v0 = (unsigned char *) temp_t6 + 0x120;
    if (M2C_FIELD(D_800DB5D0, u8 *, 0x118) & 0x40) {
        M2C_FIELD(temp_v0, u8 *, 0x6C) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x6C) - 1);
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
    }
    if (D_801653C0 != 0) {
        func_8000DEA8(0);
        func_8000BB70(~M2C_FIELD(D_800DB5D4, u16 *, 0x22) & 3);
        return;
    }
    func_8000DEA8(0);
    func_8000BB70(3);
}
