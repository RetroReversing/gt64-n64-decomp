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

void insertEventTimerDrawEntry(void);                            /* extern */
void eventTimerUpdateSprite(u8);            /* extern */
extern void *gEventTimer;
extern void *eventTimerTarget;
extern s16 eventTimerBaseX;
extern s16 eventTimerBaseY;
extern f32 eventTimerBaseAngle;

/* Places the event timer sprite: offsets the base X/Y by the target's position (scaled
 * down by 500), refreshes the sprite, and writes the result into the sprite object. */
void func_80021E80(void) {
    s16 offsetX;
    s16 offsetY;
    void *spriteObj;

    eventTimerTarget = M2C_FIELD(gEventTimer, M2C_UNK **, 0xC);
    offsetX = eventTimerBaseX - (s16) (s32) (M2C_FIELD(eventTimerTarget, f64 *, 0x40) / 500.0);
    offsetY = eventTimerBaseY - (s16) (s32) (M2C_FIELD(eventTimerTarget, f64 *, 0x50) / 500.0);
    M2C_FIELD(gEventTimer, f32 *, 0x60) = (f32) eventTimerBaseAngle;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
    eventTimerUpdateSprite(1);
    spriteObj = M2C_FIELD(gEventTimer, M2C_UNK **, 0x8C);
    M2C_FIELD(spriteObj, s16 *, 0xC) = offsetX;
    M2C_FIELD(spriteObj, s16 *, 0xE) = offsetY;
    insertEventTimerDrawEntry();
}

