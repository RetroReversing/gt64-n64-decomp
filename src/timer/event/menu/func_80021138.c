#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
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

extern SelectionTable *eventTimerTarget;
extern SelectionState *gEventTimer;
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

/* Per-frame check of the selection table entry: when it differs from the stored selection, stores the new value, updates the display number (selection + 0x8F) and flags the timer, then refreshes the sprite and draw entry. */ void func_80021138(void) {
    u16 *tableEntry;

    eventTimerTarget = gEventTimer->table;
    tableEntry = (u16 *)(gEventTimer->table_index * 2 + (u8 *)eventTimerTarget + 0x120);
    if (gEventTimer->selection != *tableEntry) {
        gEventTimer->selection = *tableEntry;
        gEventTimer->display = gEventTimer->selection + 0x8F;
        gEventTimer->flags |= 0x80;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

