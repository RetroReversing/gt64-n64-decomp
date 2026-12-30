#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
void randomizeEventTimers(void);
void rollCarTimes(void);
void *eventTimerAdd(s32, u32, s32);
void startEventFade(s32 a, s32 b, s32 c, s32 d);
s32 eventTimerLoadAssetSet(s32 a);
s32 eventTimerStartMusic(s32 a);

extern u16 carRanks[];
extern u16 gEventSlotVariant[];
extern u32 carTimes[];
extern u8 D_8015FC88[][8];
extern u16 gEventVariant;
extern u16 gRankCount;

void beginEventFinishScreen(void);
void setupEventTimerLabelPlain(void);
void setupEventTimerLabelCallback(void);
void prepareEventStandings(void);
void armWaitForEventMenuClose(void);
extern int gEventTimer;
/* Sets up the race start: applies the timer mode, ranks the eight cars by their times, and registers the race callbacks. */ void func_801B8C88(void) {
    s32 carIdx;
    s32 otherIdx;
    s32 carRank;
    u32 carTime;
    s32 rankRow;

    eventTimerLoadAssetSet(4);
    eventTimerStartMusic(1);
    switch (gEventVariant) {
    case 0:
        randomizeEventTimers();
        break;
    case 1:
        rollCarTimes();
        break;
    }
    rankRow = gRankCount - 1;
    for (carIdx = 0; carIdx < 8; carIdx++) {
        carTime = carTimes[carIdx];
        carRank = 0;
        for (otherIdx = 0; otherIdx < 8; otherIdx++) {
            if (otherIdx != carIdx) {
                if (carTimes[otherIdx] < carTime || (carTime == carTimes[otherIdx] && otherIdx < carIdx)) {
                    carRank += 1;
                }
            }
        }
        carRanks[carIdx] = carRank;
        gEventSlotVariant[carIdx] = carRank;
        D_8015FC88[rankRow][carIdx] = carRank;
    }
    eventTimerAdd((s32) beginEventFinishScreen, 0x4800, 1);
    eventTimerAdd((s32) setupEventTimerLabelPlain, 0x4801, 1);
    eventTimerAdd((s32) setupEventTimerLabelCallback, 0x4802, 1);
    eventTimerAdd((s32) prepareEventStandings, 0x4810, 1);
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    *(void (**)(void)) ((char *) gEventTimer + 0x0) = armWaitForEventMenuClose;
}
