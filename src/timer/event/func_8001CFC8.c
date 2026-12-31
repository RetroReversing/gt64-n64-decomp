#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define FLD(p, t, o) (((struct { t v; } *)((u8 *)(p) + (o)))->v)
#define GS gEventTimer
#define PS eventTimerTarget
typedef struct { u8 flags; u8 pad[0xA7]; } PathEntry;
#define SLOT(i) ((u8 *)&((PathEntry *)gTimerPathEntries)[(i) - 1])
#define PA1 ((s32 *)carTimes + FLD(GS, u16, 0x22))

extern void *gEventTimer;
extern void *eventTimerTarget;
extern s32 gEventRandomSalt;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 gRaceFinishLatch;
extern s32 carPackedTimeBase[];
extern s32 carTimes[];
extern s16 D_8015FC66[];
extern s16 gBestLapSlot;
extern s16 gBestLapOwner;
extern u32 gBestLapTime;
extern s16 gLeaderLap;
extern void *gTrackPath;
extern u8 gTimerPathEntries[];

s32 eventTimerFindSlot(void);
s16 updateLapCounter(s32);
s32 findTargetTrackEntry(void);
void updateRacePosition(s32, s32);
void updateEventCarMotion(s32, void *);
void recordEventSplitTime(s32);
s32 guRandom(void);
void updateEventTimerTargetRace(void);

/* Advances the event timer's lap progress for the current car: records lap and race times, updates race position and target state, and checks for race completion. */ void func_8001CFC8(void) {
    s32 slot;
    s32 finishing;
    s32 *lapTimes;
    u32 lapTime;
    u8 *p;
    s32 completeBit;

    PS = FLD(GS, void *, 0xC);
    FLD(GS, u16, 0x15A) = FLD(PS, u16, 0x16A);
    FLD(GS, s32, 0x134) += 0x14D;
    FLD(GS, s32, 0x130) += 0x14D;
    finishing = 0;
    slot = eventTimerFindSlot();
    if (slot >= 0) {
        slot += FLD(GS, s16, 0x150) * 3;
    } else {
        slot = updateLapCounter(0);
        if (slot >= 0) {
            lapTimes = FLD(GS, s32 *, 0x148);
            lapTimes[slot] = FLD(GS, s32, 0x130);
            lapTime = FLD(GS, s32, 0x130) / 10;
            FLD(GS, s32, 0x130) -= lapTime * 10;
            if ((u32)lapTime < gBestLapTime) {
                gBestLapSlot = slot;
                gBestLapTime = lapTime;
                gBestLapOwner = FLD(PS, s16, 0x74);
            }
            if (gRaceFinishLatch != 0) {
                finishing = 1;
            }
            updateEventCarMotion(slot, SLOT(FLD(GS, u16, 0x22)));
            carPackedTimeBase[FLD(GS, u16, 0x22)] = (FLD(GS, s32, 0x134) / 10) & 0xFFFFFF;
            PA1[-1] |= (gRaceLapCount - FLD(GS, s16, 0x150)) << 24;
            slot = slot * 3 + 2;
        }
    }
    if (FLD(GS, s16, 0x150) < gRaceLapCount) {
        updateRacePosition(FLD(GS, u16, 0x22) - 1, FLD(PS, u16, 0x16A));
        if (FLD(GS, s16, 0x162) == 1) {
            gLeaderLap = FLD(GS, s16, 0x150);
        }
        if (slot >= 0) {
            recordEventSplitTime(slot);
        }
        if (finishing != 0) {
            p = SLOT(FLD(PS, u16, 0x22));
            *p |= 0x80;
            FLD(GS, void *, 0) = updateEventTimerTargetRace;
        } else if (FLD(FLD(PS, void *, 0xC), u8, 0x122) != 0) {
            lapTime = ((u32 *)FLD(GS, void *, 0x148))[FLD(GS, s16, 0x150) - 1];
            lapTime /= FLD(gTrackPath, u16, 0x16);
            lapTime *= FLD(gTrackPath, u16, 0x16) - FLD(PS, u16, 0x16A) + 1;
            lapTime += (gEventRandomSalt + guRandom()) % 10000;
            PA1[-1] = (u32)(FLD(GS, s32, 0x134) + lapTime) / 10U;
            PA1[-1] |= ((gRaceLapCount - FLD(GS, s16, 0x150)) - 1) << 24;
            D_8015FC66[FLD(GS, u16, 0x22)] = -1;
            FLD(GS, void *, 0) = updateEventTimerTargetRace;
        }
    } else {
        p = SLOT(FLD(PS, u16, 0x22));
        *p |= 0x80;
        completeBit = 1 >> (FLD(GS, u16, 0x22) + 0x1F);
        FLD(FLD(PS, void *, 0xC), u8, 0x121) |= completeBit;
        gTimerCompletedMask &= ~completeBit;
        gRaceFinishLatch = -1;
        FLD(FLD(PS, void *, 0xC), u16, 0x124) += 1;
        D_8015FC66[FLD(GS, u16, 0x22)] = FLD(GS, s16, 0x162) - 1;
        FLD(GS, void *, 0) = updateEventTimerTargetRace;
    }
    FLD(PS, s32, 0x108) = findTargetTrackEntry();
}

