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

typedef struct {
    Callback callback;
    u8 pad04[0x11C];
    OverlaySelection selection;
} OverlayState;

extern OverlayState *gEventTimer;
void func_801BF288(void);
void func_801BF020(void);
void *eventTimerAdd(Callback, u32, s32);

void func_801BEF3C(void) {
    OverlaySelection *selection = &gEventTimer->selection;
    s32 index = (selection->state = 0);

    selection->ready = 0;
    selection->amount = 0;
    selection->counter = 0;
    selection->selected = &selection->table[(u16)index];
    eventTimerAdd(func_801BF288, 0x4100, 1);
    gEventTimer->callback = func_801BF020;
}
