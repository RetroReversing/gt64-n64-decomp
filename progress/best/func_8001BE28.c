typedef void (*Callback)(void);

typedef struct HudState {
    Callback update;
    u8 pad4[8];
    struct HudState *child;
    u8 pad10[0x12];
    u16 index;
    u8 pad24[0xFD];
    u8 completed;
    u8 pad122;
    u8 trigger;
    u8 pad124[0x2C];
    s16 progress;
    u8 pad152[0x10];
    s16 mode;
    u8 pad164[6];
    u16 link_id;
    u8 pad16C[4];
    u32 flags;
} HudState;

s16 func_80014524(s32);
void func_800157A8(s32, s32);
s32 func_8001653C(void);
void func_8001B800(void);
void func_8001BA40(void);
s16 func_800434D8(s16);
s32 func_80044734(u16, s16);
extern HudState *D_800DB5D0;
extern HudState *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern u16 D_8015FD8E;
extern s16 D_8016090E;
void func_8001C01C(void);
void func_8001C048(void);

void func_8001BE28(void) {
    HudState *child;

    D_800DB5D4 = D_800DB5D0->child;
    func_80014524(0);
    func_800157A8(D_800DB5D0->index - 1, D_800DB5D4->link_id);
    if (D_800DB5D0->mode == 1) {
        D_8016090E = D_800DB5D0->progress;
    }
    if ((D_8015FD8E != 0) && (D_800DB5D0->mode == 1)) {
        D_800DB5D4->flags &= ~0x200U;
    } else if (D_8015FD8E != 0) {
        D_800DB5D4->flags |= 0x200U;
    }
    child = D_800DB5D4->child;
    if (child->trigger != 0) {
        D_8015FC30 &= ~D_800DB5D0->index;
        D_800DB5D0->update = func_8001C01C;
    } else if (D_800DB5D0->progress >= D_8015FC34) {
        child->completed |= D_800DB5D0->index;
        D_8015FC30 &= ~D_800DB5D0->index;
    } else if (func_8001653C() != 0) {
        s32 index = D_800DB5D0->index;
        s16 handle;

        index -= 1;
        handle = (s16)index;
        func_800434D8(handle);
        func_80044734(1, handle);
        D_800DB5D0->update = func_8001C048;
    }
    func_8001BA40();
    func_8001B800();
}
