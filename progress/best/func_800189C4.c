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

extern ScoreScene *D_800DB5D0;
extern ScoreScene *D_800DB5D4;
extern s16 D_8015FC30;
extern u32 D_8015FC48;

s16 func_80014524(s32);
void *func_800015C0(s32, u32, s32);
void func_800147FC(s16);
s32 func_80015548(void);
void func_80015940(void);
void func_80021A58(s32, s32);
void func_8000CD84(const char *, s32, s32, u16, s16);
s16 func_80042480(s16, s16, s16);
s16 func_800434D8(s32);
s32 func_80044734(u16, s16);
void func_800227E4(void);
void func_80018B90(void);

void func_800189C4(void) {
    s32 result;
    s32 index;
    ScoreScene *owner;
    ScoreScene *child;

    D_800DB5D4 = D_800DB5D0->child;
    result = func_80014524(1);
    if (result >= 0) {
        D_8015FC48 = D_800DB5D0->score_table[result & 0x1F] / 10U;
        func_800015C0((s32)func_800227E4, 0x1801, 1);
    }
    if (D_800DB5D0->pending > 0) {
        child = D_800DB5D4->child;
        child->flags121 |= D_800DB5D0->index;
        owner = D_800DB5D0;
        D_8015FC30 &= ~owner->index;
        owner->timer = 0xEA60;
        D_800DB5D0->angle = 180.0f;
        D_800DB5D0->size = 0x40;
        D_800DB5D0->scale = 64.0f;
        index = (s16)(D_800DB5D0->index - 1);
        func_800434D8((s16)index);
        func_80044734(1, (s16)index);
        func_80015940();
        func_80042480(4, 0xB, 0x80);
        D_800DB5D0->callback = func_80018B90;
    } else {
        char text[28];

        func_800147FC(-1);
        func_80021A58(D_800DB5D0->score / 10, (s32)text);
        func_8000CD84(text, 0x20, 0xC0, 7, 3);
    }
    func_80015548();
}
