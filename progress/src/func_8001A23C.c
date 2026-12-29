typedef void (*HudCallback)(void);

typedef struct HudState {
    HudCallback update;
    u8 padding4[8];
    struct HudState *child;
    u8 padding10[0xC];
    s32 timer;
    u8 padding20[2];
    u16 index;
    u8 padding24[0xFD];
    u8 finished;
    u8 padding122[0x2E];
    s16 progress;
    u8 padding152[0x12];
    f32 heading;
    f32 distance;
    s16 limit;
} HudState;

extern HudState *gEventTimer;
extern HudState *gTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;

void *func_800015C0(HudCallback, u32, s32);
s16 func_80014524(s32);
void func_80015940(void);
void func_80019EC0(s16);
s16 sfxStart(s16, s16, s16);
s16 func_800434D8(s16);
s32 func_80044734(u16, s16);
void func_800227E4(void);
void func_8001A408(void);

void func_8001A23C(void) {
    s32 progress;

    gTimerTarget = gEventTimer->child;
    if (func_80014524(0) >= 0) {
        func_800015C0(func_800227E4, 0x1801, 1);
    }
    if (gRaceLapCount >= 0) {
        if (gEventTimer->progress >= gRaceLapCount) {
            s32 index;

            (gTimerTarget->child)->finished |= gEventTimer->index;
            gTimerCompletedMask &= ~gEventTimer->index;
            gEventTimer->timer = 60000;
            gEventTimer->heading = 180.0f;
            gEventTimer->limit = 0x40;
            gEventTimer->distance = 64.0f;
            index = gEventTimer->index - 1;
            func_800434D8((s16)index);
            func_80044734(1, (s16)index);
            func_80015940();
            sfxStart(4, 0xB, 0x80);
            gEventTimer->update = func_8001A408;
        }
    }
    progress = gEventTimer->progress;
    if (progress < 0) {
        progress = 0;
    }
    func_80019EC0((s16)progress);
}
