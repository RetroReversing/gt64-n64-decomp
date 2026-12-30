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
    u8 padding122[0x2E];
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

void *eventTimerAdd(HudCallback, u32, s32);
s16 updateLapCounter(s32);
void eventTimerResetRaceState(void);
void drawEventMenuRows(s16);
s16 sfxStart(s16, s16, s16);
s16 sfxReleaseVoice(s16);
s32 setRumbleMode(u16, s16);
void armEventTimerLabelUpdate(void);
void drawRaceFinishScreen(void);

/* Per-frame event timer update: when the player reaches the lap target, marks the event finished, sets the finish timer and switches to the finish step; then draws progress clamped to zero. */ void func_8001A23C(void) {
    s32 progress;

    eventTimerTarget = gEventTimer->child;
    if (updateLapCounter(0) >= 0) {
        eventTimerAdd(armEventTimerLabelUpdate, 0x1801, 1);
    }
    if (gRaceLapCount >= 0) {
        if (gEventTimer->progress >= gRaceLapCount) {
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
            gEventTimer->update = drawRaceFinishScreen;
        }
    }
    progress = gEventTimer->progress;
    if (progress < 0) {
        progress = 0;
    }
    drawEventMenuRows((s16)progress);
}

