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

s32 updateEventTimerControl();
s32 advanceTimerPathEntry();
s32 getActorSlot();
extern void *gEventTimer;
extern char gTimerPathEntries[];
extern s32 eventTimerPlaceObject;

/* Per-frame tick that moves an event timer along its track path entry; when the path ends it switches to placing the object, and it always updates the timer's control. */ void func_80029ED8(void) {
    if (advanceTimerPathEntry((M2C_FIELD(gEventTimer, u16 *, 0x22) * 0xA8) - 0xA8 + gTimerPathEntries) != 0) {
        M2C_FIELD(gEventTimer, s32 **, 0) = &eventTimerPlaceObject;
    }
    updateEventTimerControl((M2C_FIELD(gEventTimer, u16 *, 0x22) * 0xA8) - 0xA8 + gTimerPathEntries, getActorSlot((s16) M2C_FIELD(gEventTimer, u16 *, 0x22)));
}

