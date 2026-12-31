#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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

s32 eventTimerAdd();
s32 loadEventTimerLabel();
s32 sprintf();
extern char gRevMeterLabelSpec[];
extern u8 *gEventTimer;
extern void *eventTimerTarget;
extern s32 updateConPaneEventTimerSprite;
extern s32 initRevMeterTimer;
extern s32 initEventTimerGearPanel;
extern s32 setupSpeedPanelEventTimer;

/* Sets up the "ConPane" event timer view: writes its label, adds three sub-timers, and copies the target's display values into the timer. */ void func_800206EC(void) {
char *__repair_addr;

    sprintf(gEventTimer + 0x26, "ConPane");
    eventTimerTarget = M2C_FIELD(gEventTimer, s32 **, 0xC);
    eventTimerAdd(&initRevMeterTimer, 0x1421, 1);
    eventTimerAdd(&initEventTimerGearPanel, 0x1422, 1);
    eventTimerAdd(&setupSpeedPanelEventTimer, 0x1423, 1);
    loadEventTimerLabel(gRevMeterLabelSpec);
    M2C_FIELD(gEventTimer, f64 *, 0x50) = (f64) M2C_FIELD(eventTimerTarget, f32 *, 0x128);
    M2C_FIELD(gEventTimer, u16 *, 0x80) += M2C_FIELD(eventTimerTarget, u16 *, 0x80);
__repair_addr = (char *)(M2C_FIELD(eventTimerTarget, s32 **, 0x120));

    M2C_FIELD(gEventTimer, s32 *, 0x88) = (s32) M2C_FIELD(__repair_addr, s32 *, 0x50);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x85;
    M2C_FIELD(gEventTimer, u8 *, 0x118) |= 0x80;
    M2C_FIELD(gEventTimer, s32 **, 0) = &updateConPaneEventTimerSprite;
}

