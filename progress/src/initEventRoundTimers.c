typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;

extern void *gEventTimer;
void *eventTimerAdd(void (*callback)(void), u32 sortKey, s32 linkParent);
void startEventFade(s32, s32, s32, s32);
void startEventTimerLabelFrame(void);
void setupEventTimerLabelPlain(void);
void eventTimerSetupLabel(void);
void beginEventTimerLabel(void);
void initEventTimerTargetPanel(void);
void beginEventTimerTarget(void);
void func_801B69F4(void);
void func_801B6A1C(void);
void func_801B6A48(void);
void func_801B6A74(void);
void startRoundAfterFade(void);

typedef struct EventRoundTimer {
    void (*update)(void);
    u8 pad4[0x70];
    s16 roundState;
    u8 pad76[0xD2];
    s16 checkpointIndex;
    s16 lastCheckpoint;
    s16 lapCount;
} EventRoundTimer;

#define EVENT_TIMER ((EventRoundTimer *)gEventTimer)

/* Registers the round's timer callbacks in sort order, resets the round counters
   (last checkpoint -1, 2 laps) and starts a white fade; the timer callback
   switches to the round update once the fade has finished. */
void initEventRoundTimers(void) {
    eventTimerAdd(startEventTimerLabelFrame, 0x6001, 0);
    eventTimerAdd(setupEventTimerLabelPlain, 0x6002, 0);
    eventTimerAdd(eventTimerSetupLabel, 0x6003, 0);
    eventTimerAdd(beginEventTimerLabel, 0x6004, 1);
    eventTimerAdd(initEventTimerTargetPanel, 0x6005, 1);
    eventTimerAdd(beginEventTimerTarget, 0x6006, 1);
    eventTimerAdd(func_801B69F4, 0x6011, 1);
    eventTimerAdd(func_801B6A1C, 0x6012, 1);
    eventTimerAdd(func_801B6A48, 0x6013, 1);
    eventTimerAdd(func_801B6A74, 0x6014, 1);
    EVENT_TIMER->roundState = 0;
    EVENT_TIMER->checkpointIndex = 0;
    EVENT_TIMER->lastCheckpoint = -1;
    EVENT_TIMER->lapCount = 2;
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    EVENT_TIMER->update = startRoundAfterFade;
}
