#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct EventTarget {
    u8 pad0[0xC];
    struct EventTarget *child;
    u8 pad10[0x64];
    s16 m74;
} EventTarget;

typedef struct EventTimer {
    void (*update)(void);
    u8 pad4[0x8];
    EventTarget *child;
    u8 pad10[0x12];
    u16 m22;
    u8 pad24[0x50];
    s16 m74;
    u8 pad76[0xAA];
    void *m120;
    u8 pad124[0x2C];
    s16 m150;
    s16 m152;
    s16 m154;
    u8 pad156[0x6];
    s16 m15C;
} EventTimer;

void updateTargetByKind(void *);
s32 findNearestTrackNodeForPoint(void *);
void retainTrackSegmentGroup(s32);
void buildEventLapLabels(void);
void enterEventTimerRaceState(void);
void beginEventTimerCountdownSetup(void);
void beginEventTimerRunning(void);
void startEventTimerLabelMode(void);
void loadEventRecordTimes(void);
void beginEventRecordCountdown(void);
void startEventTimerEndFrameDelay(void);
void resetEventTimerClockState(void);
void startEventTimerRaceCountdown(void);
void beginRaceEventCountdown(void);
void enterEventTimerWait(void);

extern EventTimer *gEventTimer;
extern EventTarget *eventTimerTarget;
extern s16 gPadInputModes[];
extern s16 gEventType;
extern u16 gEventSubtype;
extern u16 gEventVariant;
extern u16 gLeaderSlot;
extern s16 gEventLapCount;
extern s16 gLeaderLap;
extern s16 gRaceLapCount;
extern u8 gEventFlagMask;
extern s16 gTimerCompletedMask;

/* Picks the update handler for the current event type and subtype, and sets the race lap count, pad input mode and completion flags to match. */ void func_80013DC4(void) {
    s32 slot;
    s32 track;

    eventTimerTarget = gEventTimer->child;
    gEventTimer->m74 = eventTimerTarget->m74;
    updateTargetByKind(gEventTimer->m120);
    track = findNearestTrackNodeForPoint(gEventTimer->m120);
    retainTrackSegmentGroup(track);
    gEventTimer->m15C = track;
    eventTimerTarget = eventTimerTarget->child;
    gLeaderSlot = 0xFFFF;
    gLeaderLap = 0;
    slot = gEventTimer->m22 - 1;
    gPadInputModes[slot] = -1;
    switch (gEventType) {
    case 1:
        switch (gEventSubtype) {
        case 3:
            gRaceLapCount = gEventLapCount;
            gEventTimer->update = enterEventTimerRaceState;
            break;
        case 1:
            switch (gEventVariant) {
            case 0:
                gRaceLapCount = 3;
                gEventTimer->update = beginEventTimerCountdownSetup;
                break;
            case 1:
                gRaceLapCount = 1;
                gEventTimer->m150 = -2;
                gEventTimer->m152 = gEventTimer->m150 + 1;
                gEventTimer->m154 = -2;
                gTimerCompletedMask = 1;
                gEventFlagMask = 0xFE;
                gEventTimer->update = beginEventTimerRunning;
                break;
            case 2:
                gRaceLapCount = -1;
                gTimerCompletedMask = 1;
                gEventTimer->update = startEventTimerLabelMode;
                break;
            }
            break;
        case 2:
        case 4:
            gRaceLapCount = gEventLapCount;
            gTimerCompletedMask = 1;
            gEventFlagMask = 0xFE;
            gEventTimer->update = startEventTimerLabelMode;
            break;
        }
        break;
    case 2:
        gPadInputModes[slot] = -2;
        gRaceLapCount = 3;
        gEventTimer->update = loadEventRecordTimes;
        break;
    case 8:
        gPadInputModes[slot] = -3;
        gRaceLapCount = 3;
        gEventFlagMask = 0xFE;
        gEventTimer->update = startEventTimerEndFrameDelay;
        break;
    case 3:
        gRaceLapCount = -1;
        gEventFlagMask = 0xFE;
        gEventTimer->update = beginEventRecordCountdown;
        break;
    case 4:
        gPadInputModes[slot] = -2;
        gRaceLapCount = gEventLapCount;
        gEventTimer->update = resetEventTimerClockState;
        break;
    case 5:
        gPadInputModes[slot] = -2;
        gRaceLapCount = gEventLapCount;
        gEventTimer->update = startEventTimerRaceCountdown;
        break;
    case 9:
        gPadInputModes[slot] = -3;
        gRaceLapCount = gEventLapCount;
        gEventFlagMask = 0xFE;
        gEventTimer->update = beginRaceEventCountdown;
        break;
    case 10:
        gPadInputModes[slot] = -3;
        gRaceLapCount = gEventLapCount;
        retainTrackSegmentGroup(track);
        gEventFlagMask = 0xFE;
        gEventTimer->update = enterEventTimerWait;
        break;
    }
    if (gEventType < 8) {
        buildEventLapLabels();
    }
}

