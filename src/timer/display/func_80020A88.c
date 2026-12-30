#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 loadEventTimerLabel();
s32 sprintf();
extern char gEventGearPanelLabel[];
extern u8 *gEventTimer;
extern void *eventTimerTarget;
extern s32 eventTimerGearUpdate;

/* Sets up the gear position panel: writes its label, copies the target's position and flags, and installs eventTimerGearUpdate as the timer's update callback. */ void func_80020A88(void) {
    sprintf(gEventTimer + 0x26, "Gear Posi");
    eventTimerTarget = M2C_FIELD(gEventTimer, s32 **, 0xC);
    loadEventTimerLabel(gEventGearPanelLabel);
    M2C_FIELD(gEventTimer, f64 *, 0x50) = M2C_FIELD(eventTimerTarget, f64 *, 0x50);

    M2C_FIELD(gEventTimer, u16 *, 0x80) += M2C_FIELD(eventTimerTarget, u16 *, 0x80);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x88;
    M2C_FIELD(gEventTimer, u8 *, 0x118) |= 0x80;
    M2C_FIELD(gEventTimer, u8 *, 0x120) = 0xFF;
    M2C_FIELD(gEventTimer, s32 **, 0) = &eventTimerGearUpdate;
}

