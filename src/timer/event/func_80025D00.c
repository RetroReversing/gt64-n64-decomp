#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct TrackObjects TrackObjects;

typedef struct { u8 lane[4]; } ByteGroup;

typedef struct TrackScales {
    f32 values[8];
} TrackScales;

extern const TrackObjects *eventTrackObjectTables[4];
extern const TrackScales eventTrackScales;
extern f32 kEventCarMotionThresholdLap24;
extern f32 kEventCarMotionLimitLap24;
extern f32 kEventCarMotionThresholdDefault;
extern f32 kEventCarMotionLimitDefault;
extern s16 gEventLapCount;
extern ByteGroup gEventPathPlayerBits[16];
extern ByteGroup gEventPathPlayerMask[8];
extern s16 eventTimerActorActive;
extern u8 gEventFlagMask;
extern f32 gEventCarMotionThreshold;
extern f32 gEventCarMotionLimit;
extern f32 gEventTrackScaleBase;
extern const TrackObjects *eventTrackObjects;

/* Selects the event track: sets its object table, clears the per-lane counters, and loads the track's scale values, using the later pair when the lap count is 24. */ void func_80025D00(s32 trackIndex) {
    eventTrackObjects = eventTrackObjectTables[trackIndex >> 1];
    {
        s32 i = 0;
        for (;;) {
            gEventPathPlayerBits[i].lane[1] = 0;
            gEventPathPlayerMask[i].lane[1] = 0;
            gEventPathPlayerBits[i].lane[2] = 0;
            gEventPathPlayerMask[i].lane[2] = 0;
            gEventPathPlayerBits[i].lane[3] = 0;
            gEventPathPlayerMask[i].lane[3] = 0;
            i++;
            gEventPathPlayerBits[i - 1].lane[0] = 0;
            gEventPathPlayerMask[i - 1].lane[0] = 0;
            if (i == 8) {
                break;
            }
        }
    }
    eventTimerActorActive = 0;
    gEventFlagMask = 1;
    if (gEventLapCount == 0x18) {
        gEventCarMotionThreshold = kEventCarMotionThresholdLap24;
        gEventCarMotionLimit = kEventCarMotionLimitLap24;
    } else {
        gEventCarMotionThreshold = kEventCarMotionThresholdDefault;
        gEventCarMotionLimit = kEventCarMotionLimitDefault;
    }
    {
        TrackScales scales = eventTrackScales;
        gEventTrackScaleBase = scales.values[trackIndex];
    }
}

