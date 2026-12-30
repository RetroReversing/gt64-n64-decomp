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

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern void *gEventTimer;
extern s32 eventRaceTime;
extern s32 gEventRecordSplit1;
extern s32 gEventRecordSplit2;
extern M2C_UNK gSplitHistory;
extern M2C_UNK gEventRecordTimes;
extern void *gEventRecordBuf;
extern M2C_UNK updateEventRecordCountdown;
extern M2C_UNK showEventRecordTime;

/* Copies the saved record times into the split history, shows the record time, and starts the record countdown. */ void func_80019B48(void) {
    M2C_FIELD(&gEventRecordTimes, s32 *, 0xC) = (s32) M2C_FIELD(gEventRecordBuf, s32 *, 0x60);
    M2C_FIELD(&gEventRecordTimes, s32 *, 0x10) = (s32) M2C_FIELD(gEventRecordBuf, s32 *, 0x64);
    M2C_FIELD(&gEventRecordTimes, s32 *, 0x14) = (s32) (M2C_FIELD(gEventRecordBuf, s32 *, 4) & 0xFFFFFF);
    eventRaceTime = M2C_FIELD(gEventRecordBuf, s32 *, 4) & 0xFFFFFF;
    M2C_FIELD(&gSplitHistory, s32 *, 0x120) = (s32) M2C_FIELD(&gEventRecordTimes, s32 *, 0xC);
    M2C_FIELD(&gSplitHistory, s32 *, 0x124) = (s32) M2C_FIELD(&gEventRecordTimes, s32 *, 0x10);
    M2C_FIELD(&gSplitHistory, s32 *, 0x128) = (s32) M2C_FIELD(&gEventRecordTimes, s32 *, 0x14);
    gEventRecordSplit1 = M2C_FIELD(gEventRecordBuf, s32 *, 0xC) & 0xFFFFFF;
    gEventRecordSplit2 = M2C_FIELD(gEventRecordBuf, s32 *, 0x14) & 0xFFFFFF;
    eventTimerAdd(&showEventRecordTime, 0x1901, 1, 0xFFFFFF);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x4E20;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &updateEventRecordCountdown;
}

