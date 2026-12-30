#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 gEventTimerPhaseCountdown;
extern u16 gRankCount;
extern u8 rankHistory[][8];
extern u32 carTimes[];
extern s16 carRanks[];
extern u32 bestTime;
extern void **gEventTimer;
void eventTimerLoadAssetSet(s32);
void eventTimerStartMusic(s32);
void simulateRivalTimes(void);
void initRankingScreen(void);

/* Ranks the eight cars by their times for this round (ties go to the lower index), records each rank in rankHistory, and moves the event timer on to its next state. */ void func_801B9904(void) {
    s32 car;
    s32 other;
    s32 rank;
    s32 lastRound;
    u32 carTime;

    eventTimerLoadAssetSet(4);
    eventTimerStartMusic(1);
    if (gEventTimerPhaseCountdown == 0x40) {
        simulateRivalTimes();
    }
    lastRound = gRankCount - 1;
    for (car = 0; car < 8; car++) {
        carTime = carTimes[car];
        rank = carRanks[car];
        if (rank < 0) {
            rank = 0;
            for (other = 0; other < 8; other++) {
                if (car != other) {
                    if (carTimes[other] < carTime) {
                        rank++;
                    } else if (carTime == carTimes[other] && carRanks[other] > 0) {
                        rank++;
                    }
                }
            }
            rankHistory[car][lastRound] = rank;
            carRanks[car] = rank;
        } else {
            for (other = 0; other < 8; other++) {
                if (other != car && carRanks[other] == rank) {
                    if (carTimes[other] < carTimes[car] || (carTimes[car] == carTimes[other] && other < car)) {
                        rank++;
                    }
                }
            }
            rankHistory[car][lastRound] = rank;
            carRanks[car] = rank;
        }
        if (rank == 0) {
            bestTime = carTime;
        }
    }
    *gEventTimer = (void *) initRankingScreen;
}

