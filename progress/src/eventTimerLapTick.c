typedef struct {
    u8 pad00[0x22];
    u16 idx;
    u8 pad24[0x108];
    f32 f12C;
    s32 f130;
    s32 f134;
    u8 pad138[0x10];
    s32 *f148;
    u8 pad14C[4];
    s16 lap;
    u8 pad152[0x10];
    s16 rank;
} EventTimer;

typedef struct TimerTarget {
    u8 pad00[0xC];
    struct TimerTarget *next;
    u8 pad10[0x64];
    s16 f74;
    u8 pad76[0xAB];
    u8 f121;
    u8 pad122[2];
    u16 f124;
    u8 pad126[0x44];
    u16 f16A;
} TimerTarget;

typedef struct {
    u8 pad00[0xA38];
    char *textA38;
    s16 xA3C;
    u8 padA3E[0x12];
    char *textA50;
    s16 xA54;
    s16 yA56;
} LabelEntry;

s32 eventTimerAdd(void *, s32, s32);
void queueTextDraw(const char *, s32, s32, u16, s16);
void queueDrawRecord(void *, s16, s16, s32, s32);
s32 eventTimerFindSlot(void);
s16 updateLapCounter(s32);
void tickEventTimerLines(s16);
void drawLapTimeRows(s16);
s32 updateRacePosition(s32, u16);
s32 func_8001728C(s32);
int sprintf(char *, const char *, ...);

extern u16 gTextLanguage;
extern u8 gEventLabelTable[];
extern EventTimer *gEventTimer;
extern TimerTarget *gTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 gRaceFinishLatch;
extern s16 D_8015FC3C;
extern u32 carTimes[8];
extern u16 carRanks[8];
extern s16 gBestLapSlot;
extern s16 gBestLapOwner;
extern u32 gBestLapTime;
extern s16 gLeaderLap;
extern void func_800227E4(void);
extern void lapSignUpdate(void);

s32 eventTimerLapTick(void) {
    char buf[8];
    s32 slot;
    s32 dispLap;
    s32 finished;
    s32 ret;
    u32 lapTime;

    ret = 0;
    tickEventTimerLines(gEventTimer->lap);
    finished = 0;
    slot = eventTimerFindSlot();
    if (slot >= 0) {
        slot += gEventTimer->lap * 3;
    } else {
        slot = updateLapCounter(1);
        if (slot >= 0) {
            lapTime = (u32)gEventTimer->f148[slot] / 10U;
            if (lapTime < gBestLapTime) {
                gBestLapSlot = slot;
                gBestLapTime = lapTime;
                gBestLapOwner = gTimerTarget->f74;
            }
            if (gRaceFinishLatch != 0) {
                finished = 1;
            } else {
                eventTimerAdd(lapSignUpdate, 0x1802, 1);
            }
            eventTimerAdd(func_800227E4, 0x1801, 1);
            carTimes[gEventTimer->idx - 1] =
                (u32)(gEventTimer->f134 / 10) & 0xFFFFFFU;
            carTimes[gEventTimer->idx - 1] |=
                ((u32)(gRaceLapCount - gEventTimer->lap) << 24);
            slot = (slot * 3) + 2;
        }
    }
    updateRacePosition(gEventTimer->idx - 1, gTimerTarget->f16A);
    if (gEventTimer->rank == 1) {
        gLeaderLap = gEventTimer->lap;
    }
    sprintf(buf, "%d", gEventTimer->rank);
    queueTextDraw(buf, 0x104, 0x24, 3, (gEventTimer->rank == 1) ? 8 : 9);
    queueDrawRecord("/8", 0x10C, 0x24, 3, 9);
    queueDrawRecord("o", 0xF8, 0x1C, 0, 0);
    if ((gRaceLapCount >= 0) && (gEventTimer->lap >= gRaceLapCount)) {
        gTimerTarget->next->f121 |= gEventTimer->idx;
        gTimerTarget->next->f124++;
        gTimerCompletedMask &= ~gEventTimer->idx;
        ret = 1;
        gRaceFinishLatch = -1;
        D_8015FC3C = -1;
        carRanks[gEventTimer->idx - 1] = gEventTimer->rank - 1;
    } else if (finished != 0) {
        gTimerTarget->next->f121 |= gEventTimer->idx;
        gTimerCompletedMask &= ~gEventTimer->idx;
        ret = 1;
        D_8015FC3C = -1;
        carRanks[gEventTimer->idx - 1] = gEventTimer->rank - 1;
    } else {
        LabelEntry *lbl = (LabelEntry *)(gEventLabelTable + gTextLanguage * 8);
        queueTextDraw(lbl->textA38, lbl->xA3C, (s32)(gEventTimer->f12C + 32.0f), 0, 0);
        switch (gTextLanguage) {
        case 0:
            queueTextDraw((const char *)gEventTimer + 0x138, 0x40, (s32)(gEventTimer->f12C + 24.0f), 7, 3);
            break;
        case 1:
            queueTextDraw((const char *)gEventTimer + 0x138, 0x45, (s32)(gEventTimer->f12C + 24.0f), 7, 3);
            break;
        case 2:
            queueTextDraw((const char *)gEventTimer + 0x138, 0x4A, (s32)(gEventTimer->f12C + 24.0f), 7, 3);
            break;
        }
        lbl = (LabelEntry *)(gEventLabelTable + gTextLanguage * 8);
        queueDrawRecord(lbl->textA50, lbl->xA54, lbl->yA56, 8, 3);
        dispLap = gLeaderLap + 1;
        if (dispLap <= 0) {
            dispLap = 1;
        }
        sprintf(buf, "%2d", dispLap);
        queueTextDraw(buf, 0x20, 0xCC, 7, 3);
        sprintf(buf, "/%-2d", gRaceLapCount);
        queueTextDraw(buf, 0x30, 0xCC, 7, 6);
        if (slot >= 0) {
            func_8001728C(slot);
        }
    }
    drawLapTimeRows(gEventTimer->lap + 1);
    return ret;
}
