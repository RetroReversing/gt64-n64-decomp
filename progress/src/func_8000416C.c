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

M2C_UNK func_800017B4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setEventTimerState(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8000BFE8();                            /* extern */
extern void *gEventTimer;
extern s8 eventTimerSlideStep;
extern M2C_UNK func_800018A8;
extern M2C_UNK func_80003A0C;
extern M2C_UNK func_80003AEC;
extern M2C_UNK func_80004240;

void func_8000416C(void) {
    if (eventTimerSlideStep == -3) {
        eventTimerSlideStep = 0;
        func_8000BFE8();
        func_800017B4(0x4000, 0x4FFF);
        setEventTimerState(&func_800018A8, &func_80004240);
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 8;
    } else if (eventTimerSlideStep == 0x1E) {
        eventTimerSlideStep = 0;
        func_8000BFE8();
        func_800017B4(0x4000, 0x4FFF);
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &func_80003AEC;
    } else if (eventTimerSlideStep == 3) {
        eventTimerSlideStep = 0;
        func_8000BFE8();
        func_800017B4(0x4000, 0x4FFF);
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &func_80003A0C;
    }
}
