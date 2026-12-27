#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Child {
    u8 pad0[0xc]; struct Child *child;
    u8 pad10[0x30]; f64 y;
    u8 pad48[0x2c]; s16 index;
} Child;
typedef struct Parent {
    u8 pad0[0xc]; Child *child;
    u8 pad10[0x30]; f64 y;
    u8 pad48[0x2e]; u16 current;
    u8 pad78[0xa0]; u8 flags;
    u8 pad119[0xb]; f32 base_y;
    u16 *selection_table; u16 selection;
} Parent;
extern Parent *D_800DB5D0;
extern Child *D_800DB5D4;
void func_8000DEA8(u8);
void func_8000BFFC(void);
void func_801AA55C(void) {
    s32 selected;
    D_800DB5D4 = D_800DB5D0->child->child;
    D_800DB5D0->y = (f64) D_800DB5D0->base_y - D_800DB5D4->y;
    D_800DB5D4 = D_800DB5D0->child;
    selected = D_800DB5D4->index - 1;
    if (selected != D_800DB5D0->selection) {
        u16 *entry;
        D_800DB5D0->selection = selected;
        entry = D_800DB5D0->selection_table;
        entry += D_800DB5D0->selection;
        D_800DB5D0->current = *entry;
        D_800DB5D0->flags |= 0x80;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}

