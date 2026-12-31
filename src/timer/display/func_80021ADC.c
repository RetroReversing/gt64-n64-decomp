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

s32 queueDrawRecord();
s32 formatRaceTime();
s32 sfxStart();
extern u16 gTextLanguage;
extern char gEventTimerLabels[];
extern u8 *gEventTimer;
extern u16 gEventRecordFlags;
extern s32 eventRaceTime;
extern s32 drawEventTimerCountdown;

/* Idle state after a countdown ends: when a restart flag is set, reloads the timer to 30000 ticks, formats the race time, plays a sound and resumes the countdown. Draws the timer label and the timer text every frame. */ /* Idle state after a countdown ends: when a restart flag is set, reloads the timer to 30000 ticks, formats the race time, plays a sound and resumes the countdown. Draws the timer label and the timer text every frame. */ void func_80021ADC(void) {
    void *labelEntry;

    if (gEventRecordFlags & 0x40) {
        gEventRecordFlags &= 0xFFBF;
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x7530;
        formatRaceTime(eventRaceTime, gEventTimer + 0x120, &gEventRecordFlags);
        sfxStart(4, 0x23, 0x80);
        M2C_FIELD(gEventTimer, s32 **, 0) = &drawEventTimerCountdown;
    }
    labelEntry = (gTextLanguage * 8) + gEventTimerLabels;
    queueDrawRecord(M2C_FIELD(labelEntry, s32 **, 0xBA0), M2C_FIELD(labelEntry, s16 *, 0xBA4), M2C_FIELD(labelEntry, s16 *, 0xBA6), 8, 3);
    queueDrawRecord(gEventTimer + 0x120, 0xDC, 0x1C, 0, 0);
}

