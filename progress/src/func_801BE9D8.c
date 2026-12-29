typedef void (*Callback)(void);

typedef struct {
    u8 data[0x20];
} OverlayEntry;

typedef struct {
    u16 state;
    u16 ready;
    u16 amount;
    u16 counter;
    OverlayEntry *table;
    OverlayEntry *selected;
} OverlaySelection;

typedef struct OverlayState {
    Callback callback;
    u8 pad04[8];
    struct OverlayState *child;
    u8 pad10[0xC];
    OverlayEntry *table;
    u8 pad20[0x100];
    OverlaySelection selection;
} OverlayState;

extern OverlayState *gEventTimer;
extern OverlayState *gTimerTarget;
extern s16 D_8015FC0C;
void func_801BEA28(void);

void func_801BE9D8(void) {
    OverlaySelection *selection;

    if (D_8015FC0C == -4) {
        selection = &gEventTimer->selection;
        gTimerTarget = gEventTimer->child;
        gTimerTarget->table = selection->table;
        gEventTimer->callback = func_801BEA28;
    }
}
