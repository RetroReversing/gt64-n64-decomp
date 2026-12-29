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
    u8 padding122[0x26];
    u32 *times;
    u8 padding14C[4];
    s16 progress;
    u8 padding152[0x12];
    f32 heading;
    f32 distance;
    s16 limit;
} HudState;

extern HudState *D_800DB5D0;
extern HudState *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern u32 D_8015FC48;

void *func_800015C0(HudCallback, u32, s32);
s16 func_80014524(s32);
void func_800147FC(s16);
void func_80014D78(s16);
s32 func_80015548(void);
void func_80015940(void);
s16 func_80042480(s16, s16, s16);
s16 func_800434D8(s16);
s32 func_80044734(u16, s16);
void func_800227E4(void);
void func_800188D4(void);

void func_800186D8(void) {
    s32 sel;
    u32 *times;
    u32 val;

    D_800DB5D4 = D_800DB5D0->child;
    sel = func_80014524(1);
    if (sel >= 0) {
        times = &D_800DB5D0->times[sel & 0x1F];
        val = *times / 10U;
        if (val < D_8015FC48) {
            D_8015FC48 = val;
            func_800015C0(func_800227E4, 0x1801, 1);
        } else {
            func_800015C0(func_800227E4, 0x1801, 1);
        }
    }
    if ((D_8015FC34 >= 0) && (D_800DB5D0->progress >= D_8015FC34)) {
        s32 index;

        (D_800DB5D4->child)->finished |= D_800DB5D0->index;
        D_8015FC30 &= ~D_800DB5D0->index;
        D_800DB5D0->timer = 60000;
        D_800DB5D0->heading = 180.0f;
        D_800DB5D0->limit = 0x40;
        D_800DB5D0->distance = 64.0f;
        index = D_800DB5D0->index - 1;
        func_800434D8((s16)index);
        func_80044734(1, (s16)index);
        func_80015940();
        func_80042480(4, 0xB, 0x80);
        D_800DB5D0->update = func_800188D4;
    } else {
        func_800147FC(D_800DB5D0->progress + 1);
    }
    func_80014D78(D_8015FC34);
    func_80015548();
}
