/* its saved C fitted to the target by autopilot */

#define FLD(p, t, o) (((struct { t v; } *)((u8 *)(p) + (o)))->v)
#define GS gEventTimer
#define PS eventTimerTarget
typedef struct { u8 flags; u8 pad[0xA7]; } PathEntry;
#define SLOT(i) ((u8 *)&((PathEntry *)gTimerPathEntries)[(i) - 1])
#define PA1 ((s32 *)carTimes + FLD(GS, u16, 0x22))

extern void *gEventTimer;
extern void *eventTimerTarget;
extern s32 D_800E8830;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 gRaceFinishLatch;
extern s32 D_8015FC44[];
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
void func_8001CE30(s32);
s32 guRandom();
void updateEventTimerTargetRace(void);

void func_8001CFC8(void) {
    s32 n;
    
    s16 upd1;
    u32 q;
    s32 sp28;
    

    PS = FLD(GS, void *, 0xC);
    FLD(GS, u16, 0x15A) = FLD(PS, u16, 0x16A);
    FLD(GS, s32, 0x134) += 0x14D;
    FLD(GS, s32, 0x130) += 0x14D;
    sp28 = 0;
    n = eventTimerFindSlot();
    if (n >= 0) {
        n = n + FLD(GS, s16, 0x150) * 3;
    }
 else {
        n = updateLapCounter(0);
        if (n >= 0) {
            ((s32 *)FLD(GS, void *, 0x148))[n] = FLD(GS, s32, 0x130);
            q = FLD(GS, s32, 0x130) / 10;
            FLD(GS, s32, 0x130) -= q * 10;
            if ((u32)q < gBestLapTime) {
                gBestLapSlot = n;
                gBestLapTime = q;
                gBestLapOwner = FLD(PS, s16, 0x74);
            }
            if (gRaceFinishLatch != 0) {
                sp28 = 1;
            }
            updateEventCarMotion(n, SLOT(FLD(GS, u16, 0x22)));
            D_8015FC44[FLD(GS, u16, 0x22)] = (FLD(GS, s32, 0x134) / 10) & 0xFFFFFF;
            PA1[-1] |= (gRaceLapCount - FLD(GS, s16, 0x150)) << 24;
            n = n * 3 + 2;
        }
    }
    if (FLD(GS, s16, 0x150) < gRaceLapCount) {
        updateRacePosition(FLD(GS, u16, 0x22) - 1, FLD(PS, u16, 0x16A));
        if (FLD(GS, s16, 0x162) == 1) {
            gLeaderLap = FLD(GS, s16, 0x150);
        }
        if (n >= 0) {
            func_8001CE30(n);
        }
        if (sp28 != 0) {
            { u8 *p = SLOT(FLD(PS, u16, 0x22)); *p |= 0x80; }
            FLD(GS, void *, 0) = updateEventTimerTargetRace;
        }
 else if (FLD(FLD(PS, void *, 0xC), u8, 0x122) != 0) {
            sp28 = ((u32)((s32 *)FLD(GS, void *, 0x148))[FLD(GS, s16, 0x150) - 1] / (u16)FLD(gTrackPath, u16, 0x16))
                * ((u16)FLD(gTrackPath, u16, 0x16) - FLD(PS, u16, 0x16A) + 1);
            q = (FLD(GS, s32, 0x134) + (sp28 + ((D_800E8830 + guRandom(sp28)) % 10000)));
            PA1[-1] = q / 10U;
            PA1[-1] |= ((gRaceLapCount - FLD(GS, s16, 0x150)) - 1) << 24;
            D_8015FC66[FLD(GS, u16, 0x22)] = -1;
            FLD(GS, void *, 0) = updateEventTimerTargetRace;
        }
    }
 else {
        { u8 *p = SLOT(FLD(PS, u16, 0x22)); *p |= 0x80; }
        q = 1 >> (FLD(GS, u16, 0x22) + 0x1F);
        FLD(FLD(PS, void *, 0xC), u8, 0x121) |= q;
        upd1 = gTimerCompletedMask;
        gTimerCompletedMask = upd1 & ~q;
        gRaceFinishLatch = -1;
        FLD(FLD(PS, void *, 0xC), u16, 0x124) += 1;
        D_8015FC66[FLD(GS, u16, 0x22)] = FLD(GS, s16, 0x162) - 1;
        FLD(GS, void *, 0) = updateEventTimerTargetRace;
    }
    FLD(PS, s32, 0x108) = findTargetTrackEntry();
}

