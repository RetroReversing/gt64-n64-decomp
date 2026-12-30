#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void *unk0; u8 pad4[0x11C]; s16 unk120[16]; s16 unk140; } S800DB5D0;
extern u16 gRankScores[];
extern s16 carRanks[];
extern S800DB5D0 *gEventTimer;
extern u16 eventTimerVariantFlag;
extern u16 gRankCount;
void drawEventTimerRankTable(void);

/* Ranks the 8 cars by race time: stores each car's tie-broken place in the timer record and its count of faster cars in carRanks, then sets the result mode from the course and lap flags. */ void func_801BB130(void) {
    s32 car;
    s32 other;
    s32 fasterCount;
    s32 sortPlace;
    s32 raceTime;

    for (car = 0; car < 8; car++) {
        fasterCount = 0;
        sortPlace = 0;
        raceTime = gRankScores[car];
        for (other = 0; other < 8; other++) {
            if (car != other) {
                if (raceTime < gRankScores[other]) {
                    fasterCount++;
                    sortPlace++;
                } else if (raceTime == gRankScores[other] && other < car) {
                    sortPlace++;
                }
            }
        }
        gEventTimer->unk120[car] = sortPlace;
        carRanks[car] = fasterCount;
    }
    if (eventTimerVariantFlag != 0xE9) {
        gEventTimer->unk140 = 0;
    } else if (gRankCount < 6) {
        gEventTimer->unk140 = 0;
    } else {
        gEventTimer->unk140 = 2;
    }
    gEventTimer->unk0 = (void *) drawEventTimerRankTable;
}

