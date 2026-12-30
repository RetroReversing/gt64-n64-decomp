#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x22];
    u16 racerNum;
    u8 pad24[0x108];
    f32 rowY;
    s32 lapTime;
    s32 raceTime;
    char timeText[0x10];
    s32 *splitTimes;
    u8 pad14C[4];
    s16 lap;
    u8 pad152[0x10];
    s16 rank;
} EventTimer;

typedef struct TimerTarget {
    u8 pad00[0xC];
    struct TimerTarget *next;
    u8 pad10[0x64];
    s16 id;
    u8 pad76[0xAB];
    u8 finishedMask;
    u8 pad122[2];
    u16 finishCount;
    u8 pad126[0x44];
    u16 progress;
} TimerTarget;

typedef struct {
    u8 pad00[0xA38];
    char *labelText;
    s16 labelX;
    u8 padA3E[0x12];
    char *recordText;
    s16 recordX;
    s16 recordY;
} LangLabels;

s32 eventTimerAdd(void *, s32, s32);
void queueTextDraw(const char *, s32, s32, u16, s16);
void queueDrawRecord(void *, s16, s16, s32, s32);
s32 eventTimerFindSlot(void);
s16 updateLapCounter(s32);
void tickEventTimerLines(s16);
void drawLapTimeRows(s16);
s32 updateRacePosition(s32, u16);
void recordSplitTime(s32);
int sprintf(char *, const char *, ...);

extern u16 gTextLanguage;
extern u8 gEventTimerLabels[];
extern EventTimer *gEventTimer;
extern TimerTarget *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 gRaceFinishLatch;
extern s16 gRaceEndLatch;
extern u32 carTimes[8];
extern u16 carRanks[8];
extern s16 gBestLapSlot;
extern s16 gBestLapOwner;
extern u32 gBestLapTime;
extern s16 gLeaderLap;
extern void armEventTimerLabelUpdate(void);
extern void lapSignUpdate(void);

/* Per-tick lap handling for the event timer: updates the lap split, best lap and
 * race position, draws the rank and lap readout, and records the split. Returns 1
 * when this racer finishes the race on this tick. */
s32 func_800173EC(void) {
    char text[8];
    s32 splitSlot;
    s32 displayLap;
    s32 finishPending;
    s32 raceDone;
    u32 lapTime;

    raceDone = 0;
    tickEventTimerLines(gEventTimer->lap);
    finishPending = 0;
    splitSlot = eventTimerFindSlot();
    if (splitSlot >= 0) {
        splitSlot += gEventTimer->lap * 3;
    } else {
        splitSlot = updateLapCounter(1);
        if (splitSlot >= 0) {
            lapTime = (u32)gEventTimer->splitTimes[splitSlot] / 10U;
            if (lapTime < gBestLapTime) {
                gBestLapSlot = splitSlot;
                gBestLapTime = lapTime;
                gBestLapOwner = eventTimerTarget->id;
            }
            if (gRaceFinishLatch != 0) {
                finishPending = 1;
            } else {
                eventTimerAdd(lapSignUpdate, 0x1802, 1);
            }
            eventTimerAdd(armEventTimerLabelUpdate, 0x1801, 1);
            carTimes[gEventTimer->racerNum - 1] =
                (u32)(gEventTimer->raceTime / 10) & 0xFFFFFFU;
            carTimes[gEventTimer->racerNum - 1] |=
                ((u32)(gRaceLapCount - gEventTimer->lap) << 24);
            splitSlot = (splitSlot * 3) + 2;
        }
    }
    updateRacePosition(gEventTimer->racerNum - 1, eventTimerTarget->progress);
    if (gEventTimer->rank == 1) {
        gLeaderLap = gEventTimer->lap;
    }
    sprintf(text, "%d", gEventTimer->rank);
    queueTextDraw(text, 0x104, 0x24, 3, (gEventTimer->rank == 1) ? 8 : 9);
    queueDrawRecord("/8", 0x10C, 0x24, 3, 9);
    queueDrawRecord("o", 0xF8, 0x1C, 0, 0);
    if ((gRaceLapCount >= 0) && (gEventTimer->lap >= gRaceLapCount)) {
        eventTimerTarget->next->finishedMask |= gEventTimer->racerNum;
        eventTimerTarget->next->finishCount++;
        gTimerCompletedMask &= ~gEventTimer->racerNum;
        raceDone = 1;
        gRaceFinishLatch = -1;
        gRaceEndLatch = -1;
        carRanks[gEventTimer->racerNum - 1] = gEventTimer->rank - 1;
    } else if (finishPending != 0) {
        eventTimerTarget->next->finishedMask |= gEventTimer->racerNum;
        gTimerCompletedMask &= ~gEventTimer->racerNum;
        raceDone = 1;
        gRaceEndLatch = -1;
        carRanks[gEventTimer->racerNum - 1] = gEventTimer->rank - 1;
    } else {
        LangLabels *labels = (LangLabels *)(gEventTimerLabels + gTextLanguage * 8);
        queueTextDraw(labels->labelText, labels->labelX, (s32)(gEventTimer->rowY + 32.0f), 0, 0);
        switch (gTextLanguage) {
        case 0:
            queueTextDraw(gEventTimer->timeText, 0x40, (s32)(gEventTimer->rowY + 24.0f), 7, 3);
            break;
        case 1:
            queueTextDraw(gEventTimer->timeText, 0x45, (s32)(gEventTimer->rowY + 24.0f), 7, 3);
            break;
        case 2:
            queueTextDraw(gEventTimer->timeText, 0x4A, (s32)(gEventTimer->rowY + 24.0f), 7, 3);
            break;
        }
        labels = (LangLabels *)(gEventTimerLabels + gTextLanguage * 8);
        queueDrawRecord(labels->recordText, labels->recordX, labels->recordY, 8, 3);
        displayLap = gLeaderLap + 1;
        if (displayLap <= 0) {
            displayLap = 1;
        }
        sprintf(text, "%2d", displayLap);
        queueTextDraw(text, 0x20, 0xCC, 7, 3);
        sprintf(text, "/%-2d", gRaceLapCount);
        queueTextDraw(text, 0x30, 0xCC, 7, 6);
        if (splitSlot >= 0) {
            recordSplitTime(splitSlot);
        }
    }
    drawLapTimeRows(gEventTimer->lap + 1);
    return raceDone;
}

