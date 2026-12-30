#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u16 gTextLanguage;
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 gLeaderLap;
extern char sRankLabelFormat[], sRankOutOfTwoTextTick[], sLapMarkerGlyphTick[], sRaceLapCurrentFormat_Lang2[], sLapTotalFormatLang2[];
extern char sLapCurrentFormatLang1[], sHudLapTotalFormatTick_Lang1[], sRaceLapCurrentFormat_Lang0[], sHudLapTotalFormatTick_Lang0[];
void queueTextDraw(const char *, s32, s32, u16, s16);
void queueDrawRecord(s32, s32, s32, u16, s16);
void tickEventTimerLines(s16);
s32 updateEventCamera(void);
void checkEventCheckpoint(void);
void updateRacePosition(s32, s32);
void formatRaceTime(s32, s32);
s32 sprintf(char *, const char *, ...);

typedef struct {
    u8 pad0[0x22];
    u16 racerSlot;
    u8 pad24[0x108];
    f32 hudY;
    s32 raceTime;
    u8 pad134[0x1C];
    s16 lap;
    u8 pad152[0x8];
    u16 copiedProgress;
    u8 pad15C[0x6];
    s16 rank;
} RaceTimer;

typedef struct {
    u8 pad0[0xC];
    void *owner;
    u8 pad10[0x15A];
    u16 trackProgress;
} RaceCar;

/* Per-frame race HUD: updates the event camera, then draws position, lap and race time while the racer is still on track. Once the racer has used up the laps it marks them done. Returns 1 when the race is over. */
s32 func_8001B090(void) {
    s32 finished;
    s32 lapOrColor;

    finished = 0;
    updateEventCamera();
    ((RaceTimer *) gEventTimer)->copiedProgress = ((RaceCar *) eventTimerTarget)->trackProgress;
    checkEventCheckpoint();
    if (((RaceTimer *) gEventTimer)->lap < gRaceLapCount) {
        struct {
            char time[16];
            char label[8];
        } buffers;

        updateRacePosition(((RaceTimer *) gEventTimer)->racerSlot - 1, ((RaceCar *) eventTimerTarget)->trackProgress);
        if (((RaceTimer *) gEventTimer)->rank == 1) {
            gLeaderLap = ((RaceTimer *) gEventTimer)->lap;
        }
        sprintf(buffers.label, sRankLabelFormat, ((RaceTimer *) gEventTimer)->rank);
        if (((RaceTimer *) gEventTimer)->rank == 1) {
            lapOrColor = 8;
        } else {
            lapOrColor = 9;
        }
        queueTextDraw(buffers.label, 0xF8, 0x20, 3, lapOrColor);
        queueDrawRecord((s32) sRankOutOfTwoTextTick, 0x100, 0x20, 3, 9);
        queueDrawRecord((s32) sLapMarkerGlyphTick, 0xF2, 0x18, 0, 0);
        lapOrColor = ((RaceTimer *) gEventTimer)->lap;
        if (lapOrColor < 0) {
            lapOrColor = 0;
        }
        tickEventTimerLines(-1);
        switch (gTextLanguage) {
        case 0:
            sprintf(buffers.label, sRaceLapCurrentFormat_Lang0, lapOrColor + 1);
            queueTextDraw(buffers.label, 0x18, 0x18, 0, 3);
            sprintf(buffers.label, sHudLapTotalFormatTick_Lang0, gRaceLapCount);
            queueTextDraw(buffers.label, 0x40, 0x18, 0, 6);
            break;
        case 1:
            sprintf(buffers.label, sLapCurrentFormatLang1, lapOrColor + 1);
            queueTextDraw(buffers.label, 0x18, 0x18, 0, 3);
            sprintf(buffers.label, sHudLapTotalFormatTick_Lang1, gRaceLapCount);
            queueTextDraw(buffers.label, 0x46, 0x18, 0, 6);
            break;
        case 2:
            sprintf(buffers.label, sRaceLapCurrentFormat_Lang2, lapOrColor + 1);
            queueTextDraw(buffers.label, 0x18, 0x18, 0, 3);
            sprintf(buffers.label, sLapTotalFormatLang2, gRaceLapCount);
            queueTextDraw(buffers.label, 0x4C, 0x18, 0, 6);
            break;
        }
        formatRaceTime(((RaceTimer *) gEventTimer)->raceTime / 10, (s32) buffers.time);
        queueTextDraw(buffers.time, 0x18, 0x20, 7, 3);
    } else {
        void *owner;

        owner = ((RaceCar *) eventTimerTarget)->owner;
        *(u8 *) ((u8 *) owner + 0x121) |= ((RaceTimer *) gEventTimer)->racerSlot;
        gTimerCompletedMask &= ~((RaceTimer *) gEventTimer)->racerSlot;
        finished = 1;
    }
    return finished;
}

