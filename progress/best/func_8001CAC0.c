typedef void (*Callback)(void);

typedef struct HudState {
    Callback update;
    u8 pad04[8];
    struct HudState *child;
    u8 pad10[8];
    Callback secondaryUpdate;
    u8 pad1C[6];
    u16 index;
    u8 pad24[0xFD];
    u8 completed;
    u8 pad122;
    u8 trigger;
    u8 pad124[0x2C];
    s16 progress;
    u8 pad152[8];
    u16 display;
    u8 pad15C[6];
    s16 mode;
    u8 pad164[6];
    u16 linkId;
} HudState;

extern HudState *D_800DB5D0;
extern HudState *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern s16 D_8016090E;

s16 func_80014524(s32);
void func_800157A8(s32, s32);
void func_8001C25C(void);
void func_8001C4A4(void);
void func_8001C864(void);
void func_8001CA20(void);
void func_8002B1B4(void);

void func_8001CAC0(void) {
    D_800DB5D4 = D_800DB5D0->child;
    D_800DB5D0->display = D_800DB5D4->linkId;
    func_80014524(0);
    func_800157A8(D_800DB5D0->index - 1, D_800DB5D4->linkId);
    if (D_800DB5D0->mode == 1) {
        D_8016090E = D_800DB5D0->progress;
    }
    if (D_800DB5D0->progress >= D_8015FC34) {
        D_800DB5D4->child->completed |= D_800DB5D0->index;
        D_8015FC30 |= 0x4000;
        D_800DB5D4->secondaryUpdate = func_8002B1B4;
        D_800DB5D0->update = func_8001CA20;
    } else if (D_800DB5D4->child->trigger != 0) {
        D_8015FC30 |= 0x4000;
        D_800DB5D4->secondaryUpdate = func_8002B1B4;
        D_800DB5D0->update = func_8001CA20;
    }
    {
        s32 flags = D_8015FC30;

        if ((flags >> (D_800DB5D0->index - 1)) & 1) {
            D_800DB5D0->update = func_8001C864;
        }
    }
    func_8001C4A4();
    func_8001C25C();
}
