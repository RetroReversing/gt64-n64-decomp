#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*HudCallback)(void);

typedef struct HudState {
    HudCallback update;
    u8 padding4[8];
    struct HudState *child;
    u8 padding10[0xC];
    s32 timer;
    u8 padding20[2];
    u16 index;
    u8 padding24[0xFD];
    u8 finished;
    u8 padding122[0x26];
    u32 *times;
    u8 padding14C[4];
    s16 progress;
    u8 padding152[0x12];
    f32 heading;
    f32 distance;
    s16 limit;
} HudState;

extern HudState *gEventTimer;
extern HudState *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern u32 carTimes;

void *eventTimerAdd(HudCallback, u32, s32);
s16 updateLapCounter(s32);
void hudUpdateRaceTimeRow(s16);
void drawLapTimeRows(s16);
s32 updateEventCamera(void);
void eventTimerResetRaceState(void);
s16 sfxStart(s16, s16, s16);
s16 sfxReleaseVoice(s16);
s32 setRumbleMode(u16, s16);
void armEventTimerLabelUpdate(void);
void drawEventTimerFinish(void);

/* Checks the event timer's lap progress and car's best time, records a new best if it beats the saved one, and ends the run when the final lap is reached. */ void func_800186D8(void) {
    s32 row;
    u32 *times;
    u32 bestTime;

    eventTimerTarget = gEventTimer->child;
    row = updateLapCounter(1);
    if (row >= 0) {
        times = &gEventTimer->times[row & 0x1F];
        bestTime = *times / 10U;
        if (bestTime < carTimes) {
            carTimes = bestTime;
            eventTimerAdd(armEventTimerLabelUpdate, 0x1801, 1);
        } else {
            eventTimerAdd(armEventTimerLabelUpdate, 0x1801, 1);
        }
    }
    if ((gRaceLapCount >= 0) && (gEventTimer->progress >= gRaceLapCount)) {
        s32 index;

        (eventTimerTarget->child)->finished |= gEventTimer->index;
        gTimerCompletedMask &= ~gEventTimer->index;
        gEventTimer->timer = 60000;
        gEventTimer->heading = 180.0f;
        gEventTimer->limit = 0x40;
        gEventTimer->distance = 64.0f;
        index = gEventTimer->index - 1;
        sfxReleaseVoice((s16)index);
        setRumbleMode(1, (s16)index);
        eventTimerResetRaceState();
        sfxStart(4, 0xB, 0x80);
        gEventTimer->update = drawEventTimerFinish;
    } else {
        hudUpdateRaceTimeRow(gEventTimer->progress + 1);
    }
    drawLapTimeRows(gRaceLapCount);
    updateEventCamera();
}

