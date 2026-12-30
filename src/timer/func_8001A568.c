#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u16 gTextLanguage;
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
extern s16 gRaceLapCount;
extern s16 gLeaderLap;
extern u16 gRaceFlagEnabled;
void checkEventCheckpoint(void);
void formatRaceTime(s32, s32);
void queueTextDraw(const char *, s32, s32, u16, s16);
void queueDrawRecord(s32, s32, s32, u16, s16);
void tickEventTimerLines(s16);
void updateRacePosition(s32, s32);
int sprintf(char *, const char *, ...);
extern char sRankFormatPercentD[], sRankOutOfTwoText[], D_800AA95C[], sHudLapFormat_Lang0[], sLapCountFormatSlashLeft[], sHudLapFormat_Lang1[], sRaceLapTotalFormat[], sHudPrefixLFormat2Digit[], sLapTotalFormatCase2[];

typedef struct {
    char pad0[0x22];
    u16 racerSlot;
    char pad24[0x108];
    f32 hudY;
    s32 raceTime;
    char pad134[0x1C];
    s16 lap;
    char pad152[0x10];
    s16 rank;
} RaceTimer;

typedef struct {
    char pad0[0x16A];
    u16 trackProgress;
    char pad16C[0x4];
    s32 hudFlags;
} RaceCar;

/* Draws the in-race HUD: position, lap count and race time. Returns 1 once the race is finished. */
s32 func_8001A568(void) {
    s32 finished;
    s32 lapOrColor;
    char text[8];
    char timeText[16];

    finished = 0;
    checkEventCheckpoint();
    if ((((RaceTimer *) gEventTimer)->lap) < gRaceLapCount) {
        updateRacePosition((((RaceTimer *) gEventTimer)->racerSlot) - 1, (((RaceCar *) eventTimerTarget)->trackProgress));
        if ((((RaceTimer *) gEventTimer)->rank) == 1) {
            gLeaderLap = (((RaceTimer *) gEventTimer)->lap);
        }
        sprintf(text, sRankFormatPercentD, (((RaceTimer *) gEventTimer)->rank));
        if (1 == (((RaceTimer *) gEventTimer)->rank)) {
            lapOrColor = 8;
        } else {
            lapOrColor = 9;
        }
        if ((gRaceFlagEnabled != 0) && (1 == (((RaceTimer *) gEventTimer)->rank))) {
            (((RaceCar *) eventTimerTarget)->hudFlags) &= ~0x200;
        } else if (gRaceFlagEnabled != 0) {
            (((RaceCar *) eventTimerTarget)->hudFlags) |= 0x200;
        }
        queueTextDraw(text, 0x110, (s32) ((((RaceTimer *) gEventTimer)->hudY) + 18.0f), 3, lapOrColor);
        queueDrawRecord((s32) sRankOutOfTwoText, 0x118, (s32) ((((RaceTimer *) gEventTimer)->hudY) + 18.0f), 3, 9);
        queueDrawRecord((s32) D_800AA95C, 0x102, (s32) ((((RaceTimer *) gEventTimer)->hudY) + 24.0f), 0, 0);
        lapOrColor = (((RaceTimer *) gEventTimer)->lap);
        if (lapOrColor < 0) {
            lapOrColor = 0;
        }
        tickEventTimerLines(-1);
        switch (gTextLanguage) {
        case 0:
            sprintf(text, sHudLapFormat_Lang0, lapOrColor + 1);
            queueTextDraw(text, 0x18, (s32) (((RaceTimer *) gEventTimer)->hudY + 96.0f), 0, 3);
            sprintf(text, sLapCountFormatSlashLeft, gRaceLapCount);
            queueTextDraw(text, 0x40, (s32) (((RaceTimer *) gEventTimer)->hudY + 96.0f), 0, 6);
            break;
        case 1:
            sprintf(text, sHudLapFormat_Lang1, lapOrColor + 1);
            queueTextDraw(text, 0x18, (s32) (((RaceTimer *) gEventTimer)->hudY + 96.0f), 0, 3);
            sprintf(text, sRaceLapTotalFormat, gRaceLapCount);
            queueTextDraw(text, 0x46, (s32) (((RaceTimer *) gEventTimer)->hudY + 96.0f), 0, 6);
            break;
        case 2:
            sprintf(text, sHudPrefixLFormat2Digit, lapOrColor + 1);
            queueTextDraw(text, 0x18, (s32) (((RaceTimer *) gEventTimer)->hudY + 96.0f), 0, 3);
            sprintf(text, sLapTotalFormatCase2, gRaceLapCount);
            queueTextDraw(text, 0x4C, (s32) (((RaceTimer *) gEventTimer)->hudY + 96.0f), 0, 6);
            break;
        }
        formatRaceTime((s32) (((RaceTimer *) gEventTimer)->raceTime) / 10, (s32) timeText);
        queueTextDraw(timeText, 0x20, (s32) ((((RaceTimer *) gEventTimer)->hudY) + 104.0f), 0, 0);
    } else {
        finished = 1;
    }
    return finished;
}

