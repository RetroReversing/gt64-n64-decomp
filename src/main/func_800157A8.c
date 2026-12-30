#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    s16 key;
    u8 pad02[6];
    f64 distance;
} ProgressEntry;

typedef struct {
    u8 pad00[0x154];
    s16 channel;
    u8 pad156[0xC];
    s16 rank;
} RankOwner;

typedef struct {
    u8 pad00[0x40];
    f64 x;
    u8 pad48[8];
    f64 z;
} VehiclePosition;

typedef struct {
    f32 x;
    f32 z;
} TrackPoint;

typedef struct {
    u8 pad00[8];
    TrackPoint *points;
    u8 pad0C[0xA];
    u16 wrapIndex;
} Track;

extern ProgressEntry gRacerProgress[8];
extern RankOwner *gEventTimer;
extern VehiclePosition *eventTimerTarget;
extern Track *gTrackPath;
extern u8 gEventRacerCount;

/* Updates one racer's entry in the progress table (sort key and distance to the target), then sets the event timer's rank by counting racers ahead of it. */
void func_800157A8(s32 index, s32 trackIndex) {
    s32 channel;
    s32 otherIndex;
    f64 dx;
    f64 dz;
    TrackPoint *trackPoints;

    gRacerProgress[index].key = ((u32) trackIndex - 2u) & 0x1FF;
    channel = gEventTimer->channel;
    if (channel >= 0x20) {
        channel = 0x1F;
    }
    gRacerProgress[index].key |= channel << 10;
    if (trackIndex == gTrackPath->wrapIndex) {
        trackIndex = 0;
    }
    trackPoints = gTrackPath->points;
    dx = trackPoints[trackIndex].x * 2;
    dz = trackPoints[trackIndex].z * 2;
    dx -= eventTimerTarget->x;
    dz -= eventTimerTarget->z;
    gRacerProgress[index].distance = dx * dx + dz * dz;
    gEventTimer->rank = gEventRacerCount;
    for (otherIndex = 0; otherIndex < gEventRacerCount; otherIndex++) {
        if (otherIndex != index) {
            if (gRacerProgress[index].key >= gRacerProgress[otherIndex].key) {
                if (gRacerProgress[index].key > gRacerProgress[otherIndex].key) {
                    gEventTimer->rank--;
                } else if (gRacerProgress[index].distance <= gRacerProgress[otherIndex].distance) {
                    gEventTimer->rank--;
                }
            }
        }
    }
}
