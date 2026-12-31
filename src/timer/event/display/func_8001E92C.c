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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *gEventTimer;
extern u16 repControlSlot;
extern u8 gHudDisplayFlags;
extern s16 repControlDisplayState;
extern M2C_UNK gEventTimers;

/* Per-frame update for the REP CONTROL timer: while the HUD shows it, copies the main timer's two position values into the REP CONTROL slot and sets the state to shown; otherwise sets it to hidden. */
void func_8001E92C(void) {
    void *repTimer;

    if (gHudDisplayFlags & 3) {
        repTimer = *(&gEventTimers + repControlSlot);
        M2C_FIELD(repTimer, f32 *, 0x10C) = (f32) M2C_FIELD(gEventTimer, f32 *, 0x64);
        M2C_FIELD(repTimer, f32 *, 0x110) = (f32) M2C_FIELD(gEventTimer, f32 *, 0x5C);
        repControlDisplayState = 3;
        return;
    }
    repControlDisplayState = 4;
}

