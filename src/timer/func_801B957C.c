#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
extern s32 rivalLapTimes[];
extern u16 rivalCarIds[];
extern f32 gEventTypeHorizontalScale[];
extern f32 eventTrackScaleATable[];
extern s16 gEventDifficulty;
extern u32 D_801C175C[];
extern u16 gRankLookupResult;
extern s16 gRaceLapCount;
extern s16 gEventLapCount;
extern s32 gEventRandomSalt;
extern u8 gEventPaletteSet[];
extern u16 gEventPhase;
extern u32 gBestLapTime;
extern s16 gBestLapOwner;
extern s16 gBestLapSlot;
s32 guRandom(void);

/* Fills in each rival's lap times for the event: pace comes from the car and difficulty, with a random jitter per lap, and the best lap time is recorded when a rival beats it. */ void func_801B957C(void) {
    s32 rival;
    s32 lapIndex;
    f32 carPace;
    f32 pace;
    u32 trackBaseTime;
    s32 roll;
    u32 lapTime;
    u16 carId;

    for (rival = 0; rival < 7; rival++) {
        carId = rivalCarIds[rival];
        carPace = gEventTypeHorizontalScale[carId];
        carPace *= eventTrackScaleATable[gEventDifficulty];
        trackBaseTime = D_801C175C[gRankLookupResult];
        lapIndex = rivalLapTimes[rival] & 0xFF000000;
        if (lapIndex != 0) {
            lapIndex >>= 24;
            lapIndex = gRaceLapCount - lapIndex;
        }
        rivalLapTimes[rival] &= 0xFFFFFF;
        if (lapIndex < gEventLapCount) {
        do {
            f32 rate_l = carPace;
            roll = (s32)((u32)guRandom() + (u32)gEventRandomSalt);
            if (!(roll & 4)) {
                pace = rate_l + (f32) (roll & 3) / 100.0;
            } else {
                pace = rate_l - (f32) (roll & 3) / 100.0;
            }
            if (gEventLapCount == 0x18) {
                if (gEventPaletteSet[lapIndex >> 3] == 7) {
                    pace *= 0.96;
                }
            } else if (gEventPhase == 7) {
                pace *= 0.96;
            }
            lapTime = (u32) ((f32) trackBaseTime * (2.0 - pace)) + roll % 1000;
            if (lapIndex == 0) {
                lapTime += 3000;
            }
            rivalLapTimes[rival] += lapTime;
            if (lapTime < gBestLapTime) {
                gBestLapTime = lapTime;
                gBestLapOwner = carId;
                gBestLapSlot = lapIndex;
            }
            lapIndex++;
        } while (lapIndex < gEventLapCount);
        }
    }
}


