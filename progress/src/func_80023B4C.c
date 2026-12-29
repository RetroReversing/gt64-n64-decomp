typedef struct {
    u8 pad00[0x22];
    u16 selection;
} Inner;

typedef struct {
    void (*next)(void);
    u8 pad04[8];
    Inner *inner;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[2];
    u16 selection;
} State;

extern State *gEventTimer;
extern Inner *gTimerTarget;
extern u16 gPlayerFinishTimes[];

void func_80023BA4(void);

void func_80023B4C(void) {
    gTimerTarget = gEventTimer->inner;
    gEventTimer->selection = gTimerTarget->selection;
    gEventTimer->timer = gPlayerFinishTimes[gEventTimer->selection];
    gEventTimer->next = func_80023BA4;
}
