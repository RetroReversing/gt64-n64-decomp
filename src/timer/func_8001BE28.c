#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*Callback)(void);

typedef struct HudState {
    Callback update;
    u8 pad4[8];
    struct HudState *child;
    u8 pad10[0x12];
    u16 index;
    u8 pad24[0xFD];
    u8 completed;
    u8 pad122;
    u8 trigger;
    u8 pad124[0x2C];
    s16 progress;
    u8 pad152[0x10];
    s16 mode;
    u8 pad164[6];
    u16 link_id;
    u8 pad16C[4];
    u32 flags;
} HudState;

s16 updateLapCounter(s32);
void updateRacePosition(s32, s32);
s32 eventTimerCheckpointHit(void);
void drawRaceLapHud(void);
void updateRacerProgress(void);
s16 sfxReleaseVoice(s16);
s32 setRumbleMode(u16, s16);
extern HudState *gEventTimer;
extern HudState *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern u16 gRaceFlagEnabled;
extern s16 gLeaderLap;
void latchEventTimerValueAndSelect(void);
void startRaceLapUpdate(void);

/* Per-frame race timer update: picks the racer slot for the current timer, syncs lap and flag state, and advances the timer's update callback when the race state changes. */
void func_8001BE28(void) {

    eventTimerTarget = gEventTimer->child;
    updateLapCounter(0);
    updateRacePosition(gEventTimer->index - 1, eventTimerTarget->link_id);
    if (gEventTimer->mode == 1) {
        gLeaderLap = gEventTimer->progress;
    }
    if ((gRaceFlagEnabled != 0) && (gEventTimer->mode == 1)) {
        eventTimerTarget->flags &= ~0x200U;
    } else if (gRaceFlagEnabled != 0) {
        eventTimerTarget->flags |= 0x200U;
    }
    if (eventTimerTarget->child->trigger != 0) {
        gTimerCompletedMask &= ~gEventTimer->index;
        gEventTimer->update = latchEventTimerValueAndSelect;
    } else if (gEventTimer->progress >= gRaceLapCount) {
        eventTimerTarget->child->completed |= gEventTimer->index;
        gTimerCompletedMask &= ~gEventTimer->index;
    } else if (eventTimerCheckpointHit() != 0) {
        s32 index = gEventTimer->index - 1;

        sfxReleaseVoice(index);
        setRumbleMode(1, (s16)index);
        gEventTimer->update = startRaceLapUpdate;
    }
    updateRacerProgress();
    drawRaceLapHud();
}
