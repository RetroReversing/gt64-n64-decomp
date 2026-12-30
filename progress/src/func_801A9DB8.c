typedef struct MenuGraphics MenuGraphics;

typedef struct MenuState {
    void (*update)(void);
    u8 pad04[0x104];
    MenuGraphics *graphics;
    u8 pad10c[0x54];
    s16 active;
} MenuState;

typedef struct Options {
    u8 pad00[0x18];
    s16 flags;
} Options;

extern Options gEventMenuSel;
extern s16 D_80162CE4;
extern s16 gEventTimerControllerRows;
extern MenuGraphics gEventTimerDescTable;
extern MenuState *gEventTimer;

void func_801A2610(s32, u8);
s32 pollEventMenuInput(s32);
s32 addEventTimerRange(u16, u16);
void updateEventConfirmMenu(void);
void func_801A9E78(void);
void func_801A9A84(void);

void func_801A9DB8(void) {
    s32 result;

    func_801A2610((s32)&D_80162CE4, 1);
    result = pollEventMenuInput(0);
    if (result > 0) {
        gEventMenuSel.flags |= 1;
        gEventTimerControllerRows = D_80162CE4;
        gEventTimer->active = 2;
        gEventTimer->update = func_801A9E78;
    }
    if (result < 0) {
        gEventTimer->graphics = &gEventTimerDescTable;
        addEventTimerRange(0x4B80, 0x4B8F);
        gEventTimer->update = updateEventConfirmMenu;
    }
    func_801A9A84();
}
