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

M2C_UNK eventTimerInitCar(M2C_UNK);                     /* extern */
extern void *gEventTimer;
extern u16 defaultRivalCarId;
extern u16 rivalCarIds;
extern void *gTrackPath;
extern M2C_UNK gTimerPathEntries;
extern M2C_UNK eventTimerBeginPathFollow;

/* Sets up the event timer as the rival: marks it racer 2, loads the default rival car id, initialises car 1, copies the track path length into its path entry, then switches to eventTimerBeginPathFollow. */ void func_8002CE50(void) {
    M2C_FIELD(gEventTimer, s16 *, 0x22) = 2;
    rivalCarIds = defaultRivalCarId;
    eventTimerInitCar(1);
    M2C_FIELD(&gTimerPathEntries, s32 *, 0xB8) = (s32) M2C_FIELD(gTrackPath, s32 *, 0);
    M2C_FIELD(&gTimerPathEntries, u16 *, 0xB6) = (u16) M2C_FIELD(gTrackPath, u16 *, 0x14);
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &eventTimerBeginPathFollow;
}

