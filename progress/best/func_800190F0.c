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
void func_8001901C(s16 *);
void eventTimerTickRow(s16);
void drawLapTimeRows(s16);
void func_8002B1B4(void);
void eventTimerFinishPlayer(void);
void eventTimerUpdate(void);

void func_800190F0(void) {
    SceneState *p;
    if (eventTimerCountdownDone() != 0) {
        gTimerTarget->unk18 = func_8002B1B4;
        gTimerCompletedMask |= 0x4000;
        func_8001901C(&gTimerCompletedMask);
        p = gEventTimer;
        p->callback = eventTimerFinishPlayer;
    } else if ((gTimerCompletedMask >> (gEventTimer->index - 1)) & 1) {
        func_8001901C(&gTimerCompletedMask);
        gEventTimer->callback = eventTimerUpdate;
    }
    eventTimerTickRow(gEventTimer->progress);
    drawLapTimeRows(gEventTimer->progress + 1);
}
