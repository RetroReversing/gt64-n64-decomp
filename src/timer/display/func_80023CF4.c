#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK, void **);
M2C_UNK sprintf(void *, M2C_UNK *);
extern M2C_UNK eventTimerRankWords;
extern M2C_UNK eventTimerCarNaviRankPtrs;
extern u16 eventTimerNaviCheckpointLimits;
extern u16 eventTimerRankIdTable;
extern u8 *gEventTimer;
extern void *eventTimerTarget;
extern u16 gRankLookupResult;
extern u16 eventTimerVariantFlag;
extern M2C_UNK trackEventCheckpoint;
extern M2C_UNK eventTimerInitNaviSign;

/* Sets up the CAR NAVI event timer phase: copies the target racer's position and speed, picks the checkpoint table for the current track, resets the navi counters, and registers the navi update callback. */ void func_80023CF4(void) {
    sprintf(gEventTimer + 0x26, "CAR NAVI");
    eventTimerTarget = M2C_FIELD(gEventTimer, M2C_UNK **, 0xC);
    M2C_FIELD(gEventTimer, u16 *, 0x22) = (u16) M2C_FIELD(eventTimerTarget, u16 *, 0x22);
    M2C_FIELD(gEventTimer, f64 *, 0x48) = (f64) (M2C_FIELD(eventTimerTarget, f32 *, 0x12C) + ((f64) M2C_FIELD(eventTimerTarget, f32 *, 0x124) * 96.0));
    if (eventTimerVariantFlag != 0x1234) {
        M2C_FIELD(gEventTimer, s32 *, 0x120) = (s32) *((M2C_UNK *)((s8 *)&eventTimerRankWords + (gRankLookupResult * 4)));
        M2C_FIELD(gEventTimer, u16 *, 0x128) = (u16) (*((u16 *)((s8 *)&eventTimerNaviCheckpointLimits + (gRankLookupResult * 2))) - 1);
    } else {
        M2C_FIELD(gEventTimer, s32 *, 0x120) = (s32) *((M2C_UNK *)((s8 *)&eventTimerCarNaviRankPtrs + (gRankLookupResult * 4)));
        M2C_FIELD(gEventTimer, u16 *, 0x128) = (u16) (*((u16 *)((s8 *)&eventTimerRankIdTable + (gRankLookupResult * 2))) - 1);
    }
    M2C_FIELD(gEventTimer, s16 *, 0x124) = 0;
    M2C_FIELD(gEventTimer, u16 *, 0x126) = (u16) M2C_FIELD(gEventTimer, u16 *, 0x128);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0;
    M2C_FIELD(gEventTimer, s16 *, 0x12A) = (s16) M2C_FIELD(eventTimerTarget, s16 *, 0x15A);
    M2C_FIELD(gEventTimer, s16 *, 0x12C) = 0;
    eventTimerAdd(&eventTimerInitNaviSign, 0x1421, 1, &eventTimerTarget);
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &trackEventCheckpoint;
}

