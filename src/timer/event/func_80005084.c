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

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern void *gEventTimer;
extern s16 gEventType;
extern u16 gEventRecordFlags;
extern M2C_UNK D_801BD464;
extern M2C_UNK D_801BE484;
extern M2C_UNK D_801BEC00;
extern M2C_UNK finishEventTimerRecords;
extern M2C_UNK startEventRoundTimer;

/* For race and lap events, starts the finish sequence and its three timer entries when flags are set; otherwise it skips straight to the next state. */ void func_80005084(void) {
    if ((gEventType == 2) || (gEventType == 3)) {
        if (gEventRecordFlags != 0) {
            M2C_FIELD(gEventTimer, s32 *, 0x1C) = -1;
            eventTimerAdd(&D_801BE484, 0x4000, 1);
            eventTimerAdd(&D_801BD464, 0x4001, 0);
            eventTimerAdd(&D_801BEC00, 0x4100, 0);
            M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &finishEventTimerRecords;
            return;
        }
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &startEventRoundTimer;
        return;
    }
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &startEventRoundTimer;
}

