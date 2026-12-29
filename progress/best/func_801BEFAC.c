typedef void (*Callback)(void);
typedef struct { u8 data[0x20]; } OverlayEntry;
typedef struct { u16 state; u16 ready; u16 amount; u16 counter; OverlayEntry *table; OverlayEntry *selected; } OverlaySelection;
typedef struct {
    Callback callback;
    u8 pad04[0x18];
    s32 timer;
    u8 pad20[0x56];
    u16 field76;
    u8 pad78[0x0D];
    u8 field85;
    u8 pad86[0x92];
    u8 flags118;
    u8 pad119[7];
    OverlaySelection selection;
} OverlayState;
extern OverlayState *D_800DB5D0;
extern void func_801BF020(void);
extern void func_801BF078(void);

void func_801BEFAC(void) {
    OverlaySelection *selection = &D_800DB5D0->selection;
    u16 state = selection->state + 1;
    OverlayEntry *selected = &selection->table[state];
    selection->state = state;
    selection->ready = 0;
    selection->selected = selected;
    if (state == 6) {
        D_800DB5D0->timer = 0x9F60;
        D_800DB5D0->callback = func_801BF078;
    } else {
        D_800DB5D0->callback = func_801BF020;
    }
}
