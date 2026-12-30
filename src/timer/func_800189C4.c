#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct ScoreScene {
    void (*callback)(void);
    u8 pad04[8];
    struct ScoreScene *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[2];
    u16 index;
    u8 pad24[0xFD];
    u8 flags121;
    u8 pad122[0xE];
    s32 score;
    u8 pad134[0x14];
    u32 *score_table;
    u8 pad14C[4];
    s16 pending;
    u8 pad152[0x12];
    f32 angle;
    f32 scale;
    s16 size;
} ScoreScene;

extern ScoreScene *gEventTimer;
extern ScoreScene *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern u32 carTimes;

s16 updateLapCounter(s32);
void *eventTimerAdd(s32, u32, s32);
void hudUpdateRaceTimeRow(s16);
s32 updateEventCamera(void);
void eventTimerResetRaceState(void);
void formatRaceTime(s32, s32);
void queueTextDraw(const char *, s32, s32, u16, s16);
s16 sfxStart(s16, s16, s16);
s16 sfxReleaseVoice(s16);
s32 setRumbleMode(u16, s16);
void armEventTimerLabelUpdate(void);
void showEventFinishBanner(void);

/* Per-frame update for the event result screen: shows the best time for the finished car, or on the next press starts the completion animation and marks the course as done. */ void func_800189C4(void) {
    s32 slot;
    u32 *scoreEntry;

    eventTimerTarget = gEventTimer->child;
    slot = updateLapCounter(1);
    if (slot >= 0) {
        scoreEntry = &gEventTimer->score_table[slot & 0x1F];
        carTimes = *scoreEntry / 10U;
        eventTimerAdd((s32)armEventTimerLabelUpdate, 0x1801, 1);
    }
    if (gEventTimer->pending > 0) {
        s32 index;

        (eventTimerTarget->child)->flags121 |= gEventTimer->index;
        gTimerCompletedMask &= ~gEventTimer->index;
        gEventTimer->timer = 0xEA60;
        gEventTimer->angle = 180.0f;
        gEventTimer->size = 0x40;
        gEventTimer->scale = 64.0f;
        index = gEventTimer->index - 1;
        sfxReleaseVoice((s16)index);
        setRumbleMode(1, (s16)index);
        eventTimerResetRaceState();
        sfxStart(4, 0xB, 0x80);
        gEventTimer->callback = showEventFinishBanner;
    } else {
        char text[16];

        hudUpdateRaceTimeRow(-1);
        formatRaceTime(gEventTimer->score / 10, (s32)text);
        queueTextDraw(text, 0x20, 0xC0, 7, 3);
    }
    updateEventCamera();
}

