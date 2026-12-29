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

M2C_UNK loadEventTimerLabel(M2C_UNK *);                   /* extern */
extern M2C_UNK D_8008E6A0;
extern void *gEventTimer;
extern M2C_UNK func_8000F804;

void func_8000F7C0(void) {
    loadEventTimerLabel(&D_8008E6A0);
    M2C_FIELD(gEventTimer, s8 *, 0x85) = 0;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &func_8000F804;
}
