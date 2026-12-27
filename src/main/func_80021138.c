#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct SelectionTable SelectionTable;
typedef struct {
    u8 pad0[0xC];
    SelectionTable *table;
    u8 pad10[0x66];
    u16 display;
    u8 pad78[0xA0];
    u8 flags;
    u8 pad119[7];
    u16 table_index;
    u16 selection;
} SelectionState;

extern SelectionTable *D_800DB5D4;
extern SelectionState *D_800DB5D0;
void func_8000DEA8(u8);
void func_8000BFFC(void);

void func_80021138(void) {
    u16 *entry;

    D_800DB5D4 = D_800DB5D0->table;
    entry = (u16 *)(D_800DB5D0->table_index * 2 + (u8 *)D_800DB5D4 + 0x120);
    if (D_800DB5D0->selection != *entry) {
        D_800DB5D0->selection = *entry;
        D_800DB5D0->display = D_800DB5D0->selection + 0x8F;
        D_800DB5D0->flags |= 0x80;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}

