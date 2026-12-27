#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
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

extern OverlayState *D_800DB5D0;
void func_801BF288(void);
void func_801BF020(void);
void *func_800015C0(Callback, u32, s32);

void func_801BEF3C(void) {
    OverlaySelection *selection = &D_800DB5D0->selection;
    s32 index = (selection->state = 0);

    selection->ready = 0;
    selection->amount = 0;
    selection->counter = 0;
    selection->selected = &selection->table[(u16)index];
    func_800015C0(func_801BF288, 0x4100, 1);
    D_800DB5D0->callback = func_801BF020;
}

