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
M2C_UNK eventTimerSetPhaseList(s32);                         /* extern */
M2C_UNK loadTrackSegments();                            /* extern */
M2C_UNK eventTimerSelectTrack(s32);                         /* extern */
extern M2C_UNK gEventTimerCameraConfig;
extern M2C_UNK gEventTimerTrackBlock;
extern M2C_UNK gEventTimerDefaults;
extern void *gEventTimer;
extern u16 gRankLookupResult;
extern M2C_UNK gPadInputModes;
extern s16 gTimerCompletedMask;
extern s16 gLeaderSlot;
extern s16 gEventLapCount;
extern s16 gEventDifficulty;
extern s16 repControlSlot;
extern M2C_UNK gEventTimerSharedTrack;
extern s16 gRaceStage;
extern s16 gEventTransitionFlag;
extern s16 gEventPhase;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} D_801608E0_rec;
extern D_801608E0_rec gEventTimers[2];
extern M2C_UNK resetEventTimerUpdate;
extern M2C_UNK initEventTimerFixedCamera;
extern M2C_UNK initDemoCarTimer;
extern M2C_UNK initDemoCarTimerSlot2;
extern M2C_UNK updateEventTimers;

/* Resets the event timer state and registers the per-frame event timer callbacks for a new race. */ void func_8000FA24(void) {
    s32 timerIdx;
    gEventLapCount = -1;
    gEventDifficulty = 1;
    M2C_FIELD(&gPadInputModes, s16 *, 0) = 0;
    M2C_FIELD(&gPadInputModes, s16 *, 2) = 0;
    for (timerIdx = 0; timerIdx < 2; timerIdx++) {
        gEventTimers[timerIdx].unk4 = 0;
        gEventTimers[timerIdx].unk8 = 0;
        gEventTimers[timerIdx].unkC = 0;
        gEventTimers[timerIdx].unk0 = 0;
    }
    eventTimerSelectTrack(gRankLookupResult - 1);
    gRaceStage = 0;
    gEventTransitionFlag = 0;
    gEventPhase = 0;
    eventTimerSetPhaseList((s32) (gRankLookupResult - 1) >> 1);
    gLeaderSlot = 0;
    loadTrackSegments();
    gTimerCompletedMask = 0;
    eventTimerAdd(&initDemoCarTimer, 0x1010, 1);
    eventTimerAdd(&initDemoCarTimerSlot2, 0x1011, 1);
    eventTimerAdd(&updateEventTimers, 0x101F, 1);
    eventTimerAdd(&initEventTimerFixedCamera, 0x1200, 1);
    repControlSlot = 0;
    M2C_FIELD(&gEventTimerSharedTrack, M2C_UNK **, 0) = &gEventTimerCameraConfig;
    M2C_FIELD(&gEventTimerSharedTrack, M2C_UNK **, 4) = &gEventTimerCameraConfig;
    M2C_FIELD(&gEventTimerCameraConfig, s16 *, 0x58) = 0xA;
    M2C_FIELD(&gEventTimerCameraConfig, s16 *, 0x5A) = 0xA;
    M2C_FIELD(&gEventTimerCameraConfig, s16 *, 0x5C) = 2;
    M2C_FIELD(&gEventTimerTrackBlock, s16 *, 0x58) = 8;
    M2C_FIELD(&gEventTimerTrackBlock, s16 *, 0x5A) = 8;
    M2C_FIELD(&gEventTimerTrackBlock, s16 *, 0x5C) = 2;
    M2C_FIELD(&gEventTimerDefaults, s16 *, 0x58) = 8;
    M2C_FIELD(&gEventTimerDefaults, s16 *, 0x5A) = 8;
    M2C_FIELD(&gEventTimerDefaults, s16 *, 0x5C) = 6;
    gTimerCompletedMask = 0xFF;
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &resetEventTimerUpdate;
}

