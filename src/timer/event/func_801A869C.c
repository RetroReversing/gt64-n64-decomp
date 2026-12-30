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

extern s32 D_801C0A44;
extern void *gEventTimer;
extern void loadEventTimerLabel(void *);
extern void startEventTimerCursor(void);
extern void func_801C09F8(void);

/* Loads the event timer label at D_801C0A44, installs func_801C09F8 as the 0x128 callback and starts the cursor. */
void func_801A869C(void) {
    loadEventTimerLabel(&D_801C0A44);
    *(void **)((s8 *)gEventTimer + 0x128) = func_801C09F8;
    startEventTimerCursor();
}

