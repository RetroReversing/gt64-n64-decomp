#include "decompdecomp_sync_a938aef7f6307af7f9f9.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

typedef struct {
    u8 pad[0x16A];
    u16 mode;
} Inner;
typedef struct {
                u8 pad0[0xC];
                Inner *inner;
                u8 pad1[0x12];
                u16 index;
                u8 pad2[0x12C];
                s16 channel;
                s16 unk152;                                       
} State;
typedef struct {
    u8 pad0[2];
    u16 index;
    u8 pad1[6];
    u8 flags;
    u8 id;
    s32 ptr;
} Ctl;
extern u16 gEventTimerCameraConfig[];
extern State *gEventTimer;
extern u8 eventTimerActive;
extern s16 gEventType;
extern u16 gRankLookupResult;
extern u16 eventTimerVariantFlag;
extern s16 carRanks[8];
extern s16 gEventTimerPhaseCountdown;
extern u16 gEventRecordFlags;
extern u8 gHudDisplayFlags;
extern s16 repControlDisplayState;
void selectEventTrackPath(s32 arg0);
s32 eventTimerStartMusic(s16 arg0);
M2C_UNK eventTimerAdd(); /* extern */
void eventTimerSetPhaseList(s32);               /* extern */
u32 loadTrackSegments();                                /* extern */
M2C_UNK eventTimerLoadAssetSet(M2C_UNK);                     /* extern */
M2C_UNK sprintf(u8 *, M2C_UNK *);                   /* extern */
extern M2C_UNK D_8008E8F0;
extern M2C_UNK gEventLaneTargetPairTable;
extern M2C_UNK gEventLaneTargetPairAltTable;
extern f64 kRacerProgressSentinel;
typedef struct { s16 a; u8 pad[6]; f64 d; } Entry16;
typedef struct { s32 a, b, c, d; } Quad;
extern u8 eventTimerSlotMask;
extern M2C_UNK *gReplayRecordCursor;
extern s32 gReplayPacketsRemaining;
extern u16 gEventSubtype;
extern M2C_UNK gPadInputModes;
extern s16 gTimerCompletedMask;
extern s16 gLeaderSlot;
extern s16 gRaceFinishLatch;
extern s16 gRaceEndLatch;
extern s32 carTimes[8];
extern s16 gEventSlotVariant[];
extern s16 gBestLapSlot;
extern s32 gBestLapTime;
extern s16 gRecentRunSlot0;
extern s16 eventRecordSlotSecond;
extern s16 gEventRecentRecordOldest;
extern s16 gRaceStage;
extern s16 gEventTransitionFlag;
extern Quad gSplitHistory[2][18];
extern s8 eventTimerSavedHudFlags;
extern Entry16 gRacerProgress[8];
extern u8 gEventRacerCount;
extern s32 gEventTimers[8];
extern u16 gLapModeForward;
extern u16 gLapModeReverse;
extern s32 gEventLaneTargetPair;
extern u8 gEventTimerSlotTags[8][2];
extern u8 gEventCameraFocusX[];
extern M2C_UNK D_8035F800;
extern M2C_UNK updateEventTimerPhase;
extern M2C_UNK func_80012A40;
extern M2C_UNK setupMachineEventTimer;
extern M2C_UNK eventTimerInitView;
extern M2C_UNK initEventViewMachine;
extern M2C_UNK initReplayMachine1;
extern M2C_UNK initReplayMachineTimer;
extern M2C_UNK initReplayMachine2;
extern M2C_UNK initRepControlTimer;
extern M2C_UNK beginSplitTimerDisplay;
extern M2C_UNK setupEventTimerLabelHold;
extern M2C_UNK checkEventTimerCollisions;
extern M2C_UNK initRivalPathTimer;
extern M2C_UNK setupEventTimerCarSlot;
extern M2C_UNK startEventTimerPathMode;
extern M2C_UNK initFourthEventTimerCar;
extern M2C_UNK initEventTimerPathState;
extern M2C_UNK setupEventTimerEnemyCar;
extern M2C_UNK selectEventTimerPathCar7;
extern M2C_UNK setupEventTimerLastRacer;
extern M2C_UNK updateEventTimers;

/* Resets the event timer state for a new event, then adds the per-type update callbacks for the event type. */ void func_80012100(void) {
    s32 slot;
    u32 segmentsEnd;
    s32 lane;

    sprintf(&gEventTimer->pad2[2], "GAME PROS");
    gTimerCompletedMask = 0;
    gEventTimer->pad2[0xFC] = 0;
    gEventTimer->pad2[0xFD] = 0;
    gEventTimer->pad2[0xFE] = 0;
    gEventTimer->pad2[0xFF] = 0;
    M2C_FIELD(gEventTimer, s16 *, 0x124) = 0;
    M2C_FIELD(&gPadInputModes, s16 *, 0) = 0;
    M2C_FIELD(&gPadInputModes, s16 *, 2) = 0;
    gRaceFinishLatch = 0;
    gRaceEndLatch = 0;
    gBestLapSlot = 0;
    gBestLapTime = 0x07FFFFFF;
    if (gEventType < 8) {
        gRecentRunSlot0 = -1;
        eventRecordSlotSecond = gRecentRunSlot0;
        gEventRecentRecordOldest = eventRecordSlotSecond;
        gEventRecordFlags = 0;
    }


    gRaceStage = 0;
    gEventTransitionFlag = 0;
    eventTimerSetPhaseList((gRankLookupResult - 1) >> 1);
    if (eventTimerVariantFlag != 0x1234) {
        gEventLaneTargetPair = *(M2C_UNK *)((s8 *)&gEventLaneTargetPairTable + (gRankLookupResult * 4));
    } else {
        gEventLaneTargetPair = *(M2C_UNK *)((s8 *)&gEventLaneTargetPairAltTable + (gRankLookupResult * 4));
    }
    {
        for (slot = 0; slot < 8; slot++) {
            for (lane = 0; lane < 2; lane++) {
                gEventTimerSlotTags[slot][lane] = 0xFF;
            }
        }
        for (slot = 0; slot < 8; slot++) {
            gRacerProgress[slot].a = 0;
            gRacerProgress[slot].d = 2147483647.0;
        }
        for (slot = 0; slot < 8; slot++) {
            gEventTimers[slot] = 0;
            carTimes[slot] = 0;
            carRanks[slot] = -1;
        }
    }
    M2C_FIELD(&gEventTimerPhaseCountdown, s16 *, 0) = 0;
    M2C_FIELD(&gEventTimerPhaseCountdown, s16 *, 2) = 0;
    selectEventTrackPath(gRankLookupResult - 1);
    gLeaderSlot = 0;
    segmentsEnd = loadTrackSegments();
    repControlDisplayState = 0;
    {
        {
            for (slot = 0; slot < 18; slot++) {
                gSplitHistory[0][slot].b = 0;
                gSplitHistory[1][slot].b = 0;
                gSplitHistory[0][slot].c = 0;
                gSplitHistory[1][slot].c = 0;
                gSplitHistory[0][slot].d = 0;
                gSplitHistory[1][slot].d = 0;
                gSplitHistory[0][slot].a = 0;
                gSplitHistory[1][slot].a = 0;
            }
        }
    }
    if (eventTimerVariantFlag != 0x1234) {
        gLapModeForward = 2;
        gLapModeReverse = 1;
    }
 else {
        gLapModeForward = 1;
        gLapModeReverse = 2;
    }
    *gEventTimerCameraConfig = 1;
    eventTimerSlotMask = 0;
    switch (gEventType) {
    case 1:
        eventTimerAdd(&updateEventTimerPhase, 0x1001, 0);
        if ((gEventSubtype == 2) || (gEventSubtype == 4) || (gEventSubtype == 1)) {
            eventTimerAdd(&setupMachineEventTimer, 0x1010, 1);
            eventTimerAdd(&updateEventTimers, 0x101F, 1);
        }
 else {
            gTimerCompletedMask = -0x8000;
            eventTimerAdd(&setupMachineEventTimer, 0x1010, 1);
            eventTimerAdd(&setupEventTimerCarSlot, 0x1011, 1);
            eventTimerAdd(&startEventTimerPathMode, 0x1012, 1);
            eventTimerAdd(&initFourthEventTimerCar, 0x1013, 1);
            eventTimerAdd(&initEventTimerPathState, 0x1014, 1);
            eventTimerAdd(&setupEventTimerEnemyCar, 0x1015, 1);
            eventTimerAdd(&selectEventTimerPathCar7, 0x1016, 1);
            eventTimerAdd(&setupEventTimerLastRacer, 0x1017, 1);
            gEventRacerCount = 8;
            eventTimerAdd(&checkEventTimerCollisions, 0x101E, 1);
            eventTimerAdd(&updateEventTimers, 0x101F, 1);
            eventTimerAdd(&beginSplitTimerDisplay, 0x1100, 1);
        }
        eventTimerSlotMask = 1;
        gEventTimer->pad2[0xFC] |= 1;
        break;
    case 4:
        eventTimerAdd(&updateEventTimerPhase, 0x1001, 0);
        eventTimerAdd(&eventTimerInitView, 0x1010, 1);
        eventTimerAdd(&initEventViewMachine, 0x1011, 1);
        eventTimerAdd(&setupEventTimerLabelHold, 0x1FFF, 1);
        eventTimerSlotMask = 3;
        gEventTimer->pad2[0xFC] |= 3;
        gEventRacerCount = 2;
        eventTimerAdd(&updateEventTimers, 0x101F, 1);
        if ((u32) &D_8035F800 >= segmentsEnd) {
            gReplayRecordCursor = &D_8035F800;
            gReplayPacketsRemaining = 0xC000;
        }
 else {
            gReplayPacketsRemaining = 0;
        }
        break;
    case 5:
        eventTimerAdd(&updateEventTimerPhase, 0x1001, 0);
        eventTimerAdd(&setupMachineEventTimer, 0x1010, 1);
        eventTimerAdd(&initRivalPathTimer, 0x1011, 1);
        eventTimerSlotMask = 1;
        gEventTimer->pad2[0xFC] |= 1;
        gEventRacerCount = 2;
        eventTimerAdd(&updateEventTimers, 0x101F, 1);
        if ((u32) &D_8035F800 >= segmentsEnd) {
            gReplayRecordCursor = &D_8035F800;
            gReplayPacketsRemaining = 0xC000;
        }
 else {
            gReplayPacketsRemaining = 0;
        }
        break;
    case 2:
        eventTimerAdd(&updateEventTimerPhase, 0x1001, 0);
        eventTimerAdd(&setupMachineEventTimer, 0x1010, 1);
        eventTimerAdd(&updateEventTimers, 0x101F, 1);
        eventTimerSlotMask = 1;
        gEventTimer->pad2[0xFC] |= 1;
        gReplayRecordCursor = &D_8035F800;
        gReplayPacketsRemaining = 0xC000;
        break;
    case 3:
        eventTimerAdd(&updateEventTimerPhase, 0x1001, 0);
        eventTimerAdd(&setupMachineEventTimer, 0x1010, 1);
        eventTimerAdd(&updateEventTimers, 0x101F, 1);
        eventTimerSlotMask = 1;
        gEventTimer->pad2[0xFC] |= 1;
        break;
    case 8:
        eventTimerActive = 1;
        eventTimerLoadAssetSet(6);
        eventTimerStartMusic(1);
        eventTimerAdd(&initReplayMachine1, 0x1010, 1);
        eventTimerAdd(&updateEventTimers, 0x101F, 1);
        eventTimerSlotMask = 1;
        gEventTimer->pad2[0xFC] |= 1;
        gReplayRecordCursor = &D_8035F800;
        gReplayPacketsRemaining = 0xC000;
        break;
    case 9:
        eventTimerActive = 1;
        eventTimerLoadAssetSet(6);
        eventTimerStartMusic(1);
        eventTimerAdd(&updateEventTimerPhase, 0x1001, 0);
        eventTimerAdd(&initReplayMachineTimer, 0x1010, 1);
        eventTimerAdd(&initReplayMachine2, 0x1011, 1);
        eventTimerSlotMask = 3;
        gEventTimer->pad2[0xFC] |= 3;
        gEventRacerCount = 2;
        eventTimerAdd(&updateEventTimers, 0x101F, 1);
        gReplayRecordCursor = &D_8035F800;
        gReplayPacketsRemaining = 0xC000;
        gHudDisplayFlags = 0x80;
        eventTimerSavedHudFlags = 0;
        M2C_FIELD(&D_8008E8F0, s16 *, 0x58) = 8;
        M2C_FIELD(&D_8008E8F0, s16 *, 0x5A) = 8;
        M2C_FIELD(&D_8008E8F0, s16 *, 0x5C) = 6;
        eventTimerAdd(&initRepControlTimer, 0x1200, 1);
        break;
    case 10:
        eventTimerActive = 1;
        eventTimerLoadAssetSet(6);
        eventTimerStartMusic(1);
        eventTimerAdd(&updateEventTimerPhase, 0x1001, 0);
        eventTimerAdd(&initReplayMachine1, 0x1010, 1);
        eventTimerAdd(&initRivalPathTimer, 0x1011, 1);
        eventTimerSlotMask = 1;
        gEventTimer->pad2[0xFC] |= 1;
        gEventRacerCount = 2;
        gReplayRecordCursor = &D_8035F800;
        gReplayPacketsRemaining = 0xC000;
        eventTimerAdd(&updateEventTimers, 0x101F, 1);
        M2C_FIELD(&D_8008E8F0, s16 *, 0x58) = 8;
        M2C_FIELD(&D_8008E8F0, s16 *, 0x5A) = 8;
        M2C_FIELD(&D_8008E8F0, s16 *, 0x5C) = 6;
        break;
    }
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &func_80012A40;
}



