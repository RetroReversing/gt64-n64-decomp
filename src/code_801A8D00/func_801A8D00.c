#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x40];
    f64 y;
    u8 pad48[0x118];
    s16 mode;
} Child;
typedef struct {
    u8 pad0[0xC];
    Child *child;
    u8 pad10[0x30];
    f64 y;
    u8 pad48[0x2E];
    u16 current;
    u8 pad78[0xA0];
    u8 flags;
    u8 pad119[0xB];
    f32 base_y;
    u16 *selection_table;
    u16 selection;
} Parent;

extern Parent *D_800DB5D0;
extern Child *D_800DB5D4;
extern s16 D_80162CB4;
void func_8000DEA8(u8);
void func_8000BFFC(void);

void func_801A8D00(void) {
    s16 selected;

    D_800DB5D4 = D_800DB5D0->child;
    D_800DB5D0->y = (f64) D_800DB5D0->base_y - D_800DB5D4->y;
    selected = D_80162CB4;
    if (selected != D_800DB5D0->selection) {
        u16 *entry;
        D_800DB5D0->selection = selected;
        entry = D_800DB5D0->selection_table;
        entry += D_800DB5D0->selection;
        D_800DB5D0->current = *entry;
        D_800DB5D0->flags |= 0x80;
    }
    if (D_800DB5D4->mode == 3) {
        func_8000DEA8(1);
        func_8000BFFC();
    }
}

