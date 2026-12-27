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

typedef struct OverlayState {
    Callback callback;
    u8 pad04[8];
    struct OverlayState *child;
    u8 pad10[0xC];
    OverlayEntry *table;
    u8 pad20[0x100];
    OverlaySelection selection;
} OverlayState;

extern OverlayState *D_800DB5D0;
extern OverlayState *D_800DB5D4;
extern s16 D_8015FC0C;
void func_801BEA28(void);

void func_801BE9D8(void) {
    OverlaySelection *selection;

    if (D_8015FC0C == -4) {
        selection = &D_800DB5D0->selection;
        D_800DB5D4 = D_800DB5D0->child;
        D_800DB5D4->table = selection->table;
        D_800DB5D0->callback = func_801BEA28;
    }
}

