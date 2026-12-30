#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to refreshEventTimerStatus (matched), with its names changed by decompdecomp */
void updateRacePosition(s32, u16);
void updateFinishCamera(void);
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

/* Per-frame update during the race finish: updates the racer's position, runs the finish camera, and draws the lap time rows for the timer's channel. */ void func_800183A0(void) {
    eventTimerTarget = gEventTimer->inner;
    updateRacePosition(gEventTimer->index - 1, eventTimerTarget->mode);
    updateFinishCamera();
    drawLapTimeRows(gEventTimer->channel);
}

