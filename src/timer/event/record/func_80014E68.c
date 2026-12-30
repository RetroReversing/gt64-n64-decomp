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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK **gEventTimer;
extern M2C_UNK gSplitHistory;
extern M2C_UNK gEventRecordTimes;
extern M2C_UNK eventTimerFree;

/* Copies the three saved record times into the split history slots at 0x120-0x128, then switches the timer to eventTimerFree. */
void func_80014E68(void) {
    M2C_FIELD(&gSplitHistory, s32 *, 0x120) = (s32) M2C_FIELD(&gEventRecordTimes, s32 *, 0);
    M2C_FIELD(&gSplitHistory, s32 *, 0x124) = (s32) M2C_FIELD(&gEventRecordTimes, s32 *, 4);
    M2C_FIELD(&gSplitHistory, s32 *, 0x128) = (s32) M2C_FIELD(&gEventRecordTimes, s32 *, 8);
    *gEventTimer = &eventTimerFree;
}

