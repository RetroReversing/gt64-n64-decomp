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

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK insertEventTimerDrawEntry();                            /* extern */
M2C_UNK eventTimerUpdateSprite(M2C_UNK);                     /* extern */
extern void *gEventTimer;
extern M2C_UNK func_8003F6C4;
extern M2C_UNK func_8003F920;
extern M2C_UNK func_8003FAD0;

void func_8003F63C(void) {

    if (M2C_FIELD(gEventTimer, s32 *, 0x1C) == 1) {
        eventTimerAdd(&func_8003F920, 0x4101, 1);
        eventTimerAdd(&func_8003FAD0, 0x4102, 1);
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0;
    } else if (M2C_FIELD(gEventTimer, s32 *, 0x1C) == 2) {
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &func_8003F6C4;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
