#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void updateRacePosition(s32, u16);
void drawFinishBanner(void);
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

/* Caches the event timer target, updates the race position with its mode, then draws the finish banner and lap rows. */ void func_80018258(void) {
    eventTimerTarget = gEventTimer->inner;
    updateRacePosition(gEventTimer->index - 1, eventTimerTarget->mode);
    drawFinishBanner();
    drawLapTimeRows(gEventTimer->channel);
}

