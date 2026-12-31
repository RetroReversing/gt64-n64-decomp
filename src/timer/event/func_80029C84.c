#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x1];
    u8 unk01;
    u8 pad02[0x8];
    u16 prevIdx;
    u16 waypointIdx;
    u16 waypointCount;
    void *waypoints;
    u8 pad14[0x8];
    f32 unk1C;
    u8 pad20[0x34];
    f32 speed;
} EventPathEntry;

typedef struct {
    u8 pad00[0x22];
    u16 racerNum;
    u8 pad24[0x40];
    f32 unk64;
} EventTimer;

typedef struct {
    u8 pad00[0x10];
    u8 *startNodes;
    void *waypoints;
    u8 pad18[0x40];
    u16 waypointCount;
} EventTrackObj;

void steerEventTrackActor(EventPathEntry *, s32);
s32 steerEventTimerCarToWaypoint(EventPathEntry *);
extern f64 kEventPathSpeedThresholdF64;
extern f64 kEventPathSpeedAccelF64;
extern f32 kPathRacerStartSpeedF32;
extern EventTimer *gEventTimer;
extern u8 gEventPathPlayerMask[];
extern EventTrackObj *eventTrackObjects;

/* Advances one racer along its event path: speeds it up toward the target speed, steers it to the next waypoint, and resets it to the track start when it finishes a path. */ s32 func_80029C84(EventPathEntry *entry) {
    s32 res;
    s32 playerIdx;

    playerIdx = gEventTimer->racerNum - 1;
    if (entry->speed < kEventPathSpeedThresholdF64) {
        entry->speed = (f32)(entry->speed + kEventPathSpeedAccelF64);
    }
    steerEventTrackActor(entry, entry->waypointIdx);
    res = steerEventTimerCarToWaypoint(entry);
    if (res < 0) {
        s32 bit = 1 << playerIdx;
        gEventPathPlayerMask[entry->prevIdx] &= ~bit;
        entry->prevIdx = 0xFFFF;
        entry->waypointIdx = eventTrackObjects->startNodes[playerIdx];
        entry->speed = kPathRacerStartSpeedF32;
        entry->unk01 = 0;
        entry->waypoints = eventTrackObjects->waypoints;
        entry->waypointCount = eventTrackObjects->waypointCount;
        steerEventTrackActor(entry, entry->waypointIdx);
        gEventTimer->unk64 = entry->unk1C;
        return 1;
    }
    if (res > 0) {
        s32 bit = 1 << playerIdx;
        gEventPathPlayerMask[entry->prevIdx] &= ~bit;
        gEventPathPlayerMask[entry->waypointIdx] |= bit;
    }
    return 0;
}

