typedef void (*Callback)(void);

typedef struct HudState {
    Callback update;
    u8 pad04[8];
    struct HudState *child;
    u8 pad10[8];
    Callback secondaryUpdate;
    u8 pad1C[6];
    u16 index;
    u8 pad24[0xFD];
    u8 completed;
    u8 pad122;
    u8 trigger;
    u8 pad124[0x2C];
    s16 progress;
    u8 pad152[8];
    u16 display;
    u8 pad15C[6];
    s16 mode;
    u8 pad164[6];
    u16 linkId;
} HudState;

extern HudState *gEventTimer;
extern HudState *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 gLeaderLap;

s16 updateLapCounter(s32);
void updateRacePosition(s32, s32);
void drawEventStatusHud(void);
void func_8001C4A4(void);
void eventTimerUpdateLap(void);
void func_8001CA20(void);
void setupEventTimerPathEntry(void);

/* Per-frame event timer update: records the leader's lap, ranks the car, and switches the timer's update callback when the car finishes its last lap or its trigger fires. Then draws the status HUD. */ void updateEventLapProgress(void) {
    eventTimerTarget = gEventTimer->child;
    gEventTimer->display = eventTimerTarget->linkId;
    updateLapCounter(0);
    updateRacePosition(gEventTimer->index - 1, eventTimerTarget->linkId);
    if (gEventTimer->mode == 1) {
        gLeaderLap = gEventTimer->progress;
    }
    if (gEventTimer->progress >= gRaceLapCount) {
        eventTimerTarget->child->completed |= gEventTimer->index;
        gTimerCompletedMask |= 0x4000;
        eventTimerTarget->secondaryUpdate = setupEventTimerPathEntry;
        gEventTimer->update = func_8001CA20;
    } else if (eventTimerTarget->child->trigger != 0) {
        gTimerCompletedMask |= 0x4000;
        eventTimerTarget->secondaryUpdate = setupEventTimerPathEntry;
        gEventTimer->update = func_8001CA20;
    }
    {
        s32 bit = gTimerCompletedMask >> (gEventTimer->index - 1);

        if (bit & 1) {
            gEventTimer->update = eventTimerUpdateLap;
        }
    }
    func_8001C4A4();
    drawEventStatusHud();
}
