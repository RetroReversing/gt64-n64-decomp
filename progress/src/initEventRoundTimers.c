typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;

extern void *gEventTimer;
void *eventTimerAdd(void (*callback)(void), u32 sortKey, s32 linkParent);
void func_8000D0B8(s32, s32, s32, s32);
void func_801B29F8(void);
void func_801AD07C(void);
void func_801B2A54(void);
void func_801B5A6C(void);
void func_801B5BA0(void);
void func_801B5CD4(void);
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
    eventTimerAdd(func_801B29F8, 0x6001, 0);
    eventTimerAdd(func_801AD07C, 0x6002, 0);
    eventTimerAdd(func_801B2A54, 0x6003, 0);
    eventTimerAdd(func_801B5A6C, 0x6004, 1);
    eventTimerAdd(func_801B5BA0, 0x6005, 1);
    eventTimerAdd(func_801B5CD4, 0x6006, 1);
    eventTimerAdd(func_801B69F4, 0x6011, 1);
    eventTimerAdd(func_801B6A1C, 0x6012, 1);
    eventTimerAdd(func_801B6A48, 0x6013, 1);
    eventTimerAdd(func_801B6A74, 0x6014, 1);
    EVENT_TIMER->roundState = 0;
    EVENT_TIMER->checkpointIndex = 0;
    EVENT_TIMER->lastCheckpoint = -1;
    EVENT_TIMER->lapCount = 2;
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
    EVENT_TIMER->update = startRoundAfterFade;
}
