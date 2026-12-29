typedef struct ScoreScene {
    void (*callback)(void);
    u8 pad04[8];
    struct ScoreScene *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[2];
    u16 index;
    u8 pad24[0xFD];
    u8 flags121;
    u8 pad122[0xE];
    s32 score;
    u8 pad134[0x14];
    u32 *score_table;
    u8 pad14C[4];
    s16 pending;
    u8 pad152[0x12];
    f32 angle;
    f32 scale;
    s16 size;
} ScoreScene;

extern ScoreScene *gEventTimer;
extern ScoreScene *gTimerTarget;
extern s16 gTimerCompletedMask;
extern u32 carTimes;

s16 func_80014524(s32);
void *func_800015C0(s32, u32, s32);
void hudUpdateRaceTimeRow(s16);
s32 updateEventCamera(void);
void func_80015940(void);
void formatRaceTime(s32, s32);
void queueTextDraw(const char *, s32, s32, u16, s16);
s16 sfxStart(s16, s16, s16);
s16 func_800434D8(s16);
s32 func_80044734(u16, s16);
void func_800227E4(void);
void func_80018B90(void);

void updateEventResultScreen(void) {
    s32 result;
    u32 *times;

    gTimerTarget = gEventTimer->child;
    result = func_80014524(1);
    if (result >= 0) {
        times = &gEventTimer->score_table[result & 0x1F];
        carTimes = *times / 10U;
        func_800015C0((s32)func_800227E4, 0x1801, 1);
    }
    if (gEventTimer->pending > 0) {
        s32 index;

        (gTimerTarget->child)->flags121 |= gEventTimer->index;
        gTimerCompletedMask &= ~gEventTimer->index;
        gEventTimer->timer = 0xEA60;
        gEventTimer->angle = 180.0f;
        gEventTimer->size = 0x40;
        gEventTimer->scale = 64.0f;
        index = gEventTimer->index - 1;
        func_800434D8((s16)index);
        func_80044734(1, (s16)index);
        func_80015940();
        sfxStart(4, 0xB, 0x80);
        gEventTimer->callback = func_80018B90;
    } else {
        char text[16];

        hudUpdateRaceTimeRow(-1);
        formatRaceTime(gEventTimer->score / 10, (s32)text);
        queueTextDraw(text, 0x20, 0xC0, 7, 3);
    }
    updateEventCamera();
}
