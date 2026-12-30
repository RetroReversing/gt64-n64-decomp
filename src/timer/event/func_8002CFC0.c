#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

M2C_UNK setEventTimerCallback(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK eventTimerInitCar(s32);                         /* extern */
extern void *gEventTimer;
extern M2C_UNK updateEventTimerPathEntry;
extern M2C_UNK setupEventTimerPath;

/* Sets the timer's path step to 5, initialises the car with that step minus one, then installs setupEventTimerPath as the callback with updateEventTimerPathEntry as the next state. */ void func_8002CFC0(void) {
    M2C_FIELD(gEventTimer, u16 *, 0x22) = 5U;
    eventTimerInitCar(M2C_FIELD(gEventTimer, u16 *, 0x22) - 1);
    setEventTimerCallback(&setupEventTimerPath, &updateEventTimerPathEntry);
}

