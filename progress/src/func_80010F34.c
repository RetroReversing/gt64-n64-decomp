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

s32 eventTimerAdd();
s32 loadEventTimerLabel();
extern char D_8008E704[];
extern void *gEventTimer;
extern s32 func_80010D84;
extern s32 func_80010FC0;

void func_80010F34(void) {
    M2C_FIELD(gEventTimer, s16 *, 0x120) = 0;
    loadEventTimerLabel(D_8008E704);
    M2C_FIELD(gEventTimer, u8 *, 0x85) = 0xFF;
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x70;
    M2C_FIELD(gEventTimer, u8 *, 0x118) |= 0x80;
    eventTimerAdd(&func_80010D84, 0x4010, 1);
    M2C_FIELD(gEventTimer, s32 **, 0) = &func_80010FC0;
}
