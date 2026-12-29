/* identical to func_8001811C (matched), with its names changed by decompdecomp */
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
extern Inner *gTimerTarget;

void updateRaceFinishFrame(void) {
    gTimerTarget = gEventTimer->inner;
    updateRacePosition(gEventTimer->index - 1, gTimerTarget->mode);
    updateFinishCamera();
    drawLapTimeRows(gEventTimer->channel);
}
