void updateRacePosition(s32, u16);
void updateFinishBanner(void);
void drawLapTimeRows(s16);

typedef struct {
    u8 pad[0x16A];
    u16 mode;
} Inner;

typedef struct {
    u8 pad0[0xC];
    Inner *inner;
    u8 pad1[0x12];
    u16 index;
    u8 pad2[0x12C];
    s16 channel;
} State;

extern State *gEventTimer;
extern Inner *eventTimerTarget;

/* Caches the event timer target, then refreshes race position, finish banner and lap time rows. */ void refreshEventTimerStatus(void) {
    eventTimerTarget = gEventTimer->inner;
    updateRacePosition(gEventTimer->index - 1, eventTimerTarget->mode);
    updateFinishBanner();
    drawLapTimeRows(gEventTimer->channel);
}
