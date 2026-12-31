#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

void loadEventTimerLabel(void *); /* matched callee */
M2C_UNK sprintf(void *, M2C_UNK *);                 /* extern */
extern M2C_UNK gRevMeterLabelSpec;
extern u8 *gEventTimer;
extern void *eventTimerTarget;
extern M2C_UNK updateEventTimerAngle;

/**
 * Rev meter setup
 */
void func_80020830(void) {
    sprintf(gEventTimer + 0x26, "Rev Meter");
    eventTimerTarget = M2C_FIELD(gEventTimer, M2C_UNK **, 0xC);
    loadEventTimerLabel(&gRevMeterLabelSpec);
    M2C_FIELD(gEventTimer, f64 *, 0x50) = M2C_FIELD(eventTimerTarget, f64 *, 0x50);

    M2C_FIELD(gEventTimer, u16 *, 0x80) += M2C_FIELD(eventTimerTarget, u16 *, 0x80);
    M2C_FIELD(gEventTimer, u16 *, 0x80) += 0x10;
    M2C_FIELD(gEventTimer, u8 *, 0x82) |= 0x40;
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x86;
    M2C_FIELD(gEventTimer, u8 *, 0x118) |= 0x80;
    M2C_FIELD(gEventTimer, f32 *, 0x120) = 0.0f;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &updateEventTimerAngle;
}

