typedef void (*Callback)(void);
typedef struct {
    Callback callback;
    u8 pad04[0x14];
    Callback unk18;
    u8 pad1C[0x6];
    u16 index;
    u8 pad24[0x12C];
    s16 progress;
} SceneState;

extern SceneState *gEventTimer;
extern SceneState *gTimerTarget;
extern s16 gTimerCompletedMask;
s32 eventTimerCountdownDone(void);
void func_8001901C(void);
void eventTimerTickRow(s16);
void drawLapTimeRows(s16);
void setupEventTimerPathEntry(void);
void eventTimerFinishPlayer(void);
void eventTimerUpdate(void);

void eventTimerProgressStep(void) {
    s32 v;
    if (eventTimerCountdownDone() != 0) {
        gTimerTarget->unk18 = setupEventTimerPathEntry;
        gTimerCompletedMask |= 0x4000;
        func_8001901C();
        gEventTimer->callback = eventTimerFinishPlayer;
    } else {
        v = gTimerCompletedMask >> (gEventTimer->index - 1);
        if (v & 1) {
        func_8001901C();
            gEventTimer->callback = eventTimerUpdate;
        }
    }
    eventTimerTickRow(gEventTimer->progress);
    drawLapTimeRows(gEventTimer->progress + 1);
}
