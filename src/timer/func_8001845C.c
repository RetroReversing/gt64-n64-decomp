#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*Callback)(void);

typedef struct HudState {
    Callback update;
    u8 pad04[8];
    struct HudState *child;
    u8 pad10[8];
    Callback alternate;
    u8 pad1C[6];
    u16 index;
    u8 pad24[0x136];
    u16 display;
    u8 pad15C[6];
    s16 mode;
    u8 pad164[6];
    u16 linkId;
} HudState;

extern HudState *gEventTimer;
extern HudState *eventTimerTarget;
extern s16 gTimerCompletedMask;

void *eventTimerAdd(Callback, u32, s32);
s32 updateEventCamera(void);
s32 eventTimerLapTick(void);
void updateEventRaceState(void);
void eventTimerBeginRound(void);
void startEventTimerCountdown(void);
void startEventTimerCountdownSetup(void);
void startEventTimerRoundLabel(void);
void eventTimerStartRoundSlide(void);
void setupEventTimerPathEntry(void);

/* Per-frame round step: updates the camera and display; while the round runs it selects the next update callback from the race mode, and once this car is flagged completed it switches to the finished callback. */ /* Per-frame round step: updates the camera and display, and when the round is still running selects the next update callback from the race mode; otherwise marks the car completed. */ void func_8001845C(void) {
    s16 mode;

    eventTimerTarget = gEventTimer->child;
    updateEventCamera();
    gEventTimer->display = eventTimerTarget->linkId;
    if (eventTimerLapTick() != 0) {
        eventTimerTarget->alternate = setupEventTimerPathEntry;
        gTimerCompletedMask |= 0x4000;
        mode = gEventTimer->mode;
        if (mode < 4) {
            switch ((u32)mode) {
            case 1:
                eventTimerAdd(startEventTimerCountdownSetup, 0x1A01, 1);
                break;
            case 2:
                eventTimerAdd(startEventTimerRoundLabel, 0x1A02, 1);
                break;
            case 3:
                eventTimerAdd(eventTimerStartRoundSlide, 0x1A03, 1);
                break;
            }
            gEventTimer->update = eventTimerBeginRound;
            return;
        }
        gEventTimer->update = startEventTimerCountdown;
        return;
    }
    {
        s32 completedBit = gTimerCompletedMask >> (gEventTimer->index - 1);
        if (completedBit & 1) {
            gEventTimer->update = updateEventRaceState;
        }
    }
}

