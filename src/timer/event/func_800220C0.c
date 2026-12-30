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

M2C_UNK loadEventTimerLabel(M2C_UNK *);                   /* extern */
M2C_UNK sprintf(void *, M2C_UNK *);                 /* extern */
extern M2C_UNK sEventMapMarkLabel;
extern u8 *gEventTimer;
extern u16 gEnemyMarkDisabled;
extern M2C_UNK eventTimerFree;
extern M2C_UNK stepAndQueueEventTimerSprite;

/* Sets the event timer to the MAP MARK label when enemy marks are enabled; otherwise it hands the timer straight to eventTimerFree. */ void func_800220C0(void) {
    if (gEnemyMarkDisabled == 0) {
        sprintf(gEventTimer + 0x26, "MAP MARK");
        loadEventTimerLabel(&sEventMapMarkLabel);
        M2C_FIELD(gEventTimer, u16 *, 0x80) = (u16) (M2C_FIELD(gEventTimer, u16 *, 0x80) + 1);
        M2C_FIELD(gEventTimer, s16 *, 0x76) = 0xA6;
        M2C_FIELD(gEventTimer, u8 *, 0x118) = (u8) (M2C_FIELD(gEventTimer, u8 *, 0x118) | 0x80);
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &stepAndQueueEventTimerSprite;
        return;
    }
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &eventTimerFree;
}

