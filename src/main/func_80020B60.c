#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Node {
    u8 pad00[0xC];
    struct Node *next;
    u8 pad10[0x66];
    u16 display;
    u8 pad78[0xA0];
    u8 flags;
    u8 pad119[7];
    u8 selected;
    u8 pad121[0x43];
    u8 selection_value;
} Node;

extern Node *D_800DB5D0;
extern Node *D_800DB5D4;
void func_8000DEA8(u8);
void func_8000BFFC(void);

void func_80020B60(void) {
    s32 value;

    D_800DB5D4 = D_800DB5D0->next->next;
    D_800DB5D4 = D_800DB5D4->next;
    value = D_800DB5D4->selection_value;
    if (value != D_800DB5D0->selected) {
        D_800DB5D0->selected = value;
        D_800DB5D0->display = D_800DB5D0->selected + 0x87;
        D_800DB5D0->flags |= 0x80;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}

