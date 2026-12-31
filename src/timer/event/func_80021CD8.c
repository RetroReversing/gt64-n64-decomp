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
extern u16 gTextLanguage;
extern char gEventTimerLabels[];
extern u8 *gEventTimer;
extern u16 gEventRecordFlags;
extern s32 gSplitBestTime;
extern s32 updateEventTimerCountdown;

/* Refreshes the best-split display when flagged, then draws the localized best-split labels and the split time readout. */ void func_80021CD8(void) {
    void *labelEntry;

    if (gEventRecordFlags & 0x80) {
        gEventRecordFlags &= 0xFF7F;
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x7530;
        formatRaceTime(gSplitBestTime, gEventTimer + 0x120, &gEventRecordFlags);
        M2C_FIELD(gEventTimer, s32 **, 0) = &updateEventTimerCountdown;
    }
    labelEntry = (gTextLanguage * 8) + gEventTimerLabels;
    queueDrawRecord(M2C_FIELD(labelEntry, s32 **, 0xBB8), M2C_FIELD(labelEntry, s16 *, 0xBBC), M2C_FIELD(labelEntry, s16 *, 0xBBE), 8, 3);
    queueDrawRecord(gEventTimer + 0x120, 0xDC, 0x30, 0, 0);
}

