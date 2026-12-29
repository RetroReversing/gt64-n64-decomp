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
s32 func_80018BB0(void);
void func_8001901C(s16 *);
void eventTimerTickRow(s16);
void func_80014D78(s16);
void func_8002B1B4(void);
void func_80018E98(void);
void func_80018D38(void);

void func_800190F0(void) {
    SceneState *p;
    if (func_80018BB0() != 0) {
        gTimerTarget->unk18 = func_8002B1B4;
        gTimerCompletedMask |= 0x4000;
        func_8001901C(&gTimerCompletedMask);
        p = gEventTimer;
        p->callback = func_80018E98;
    } else if ((gTimerCompletedMask >> (gEventTimer->index - 1)) & 1) {
        func_8001901C(&gTimerCompletedMask);
        gEventTimer->callback = func_80018D38;
    }
    eventTimerTickRow(gEventTimer->progress);
    func_80014D78(gEventTimer->progress + 1);
}
