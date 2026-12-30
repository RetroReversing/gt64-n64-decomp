#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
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

extern Node *gEventTimer;
extern Node *eventTimerTarget;
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

/* Per-frame gear panel callback: copies the selection from the target chain, updates the display id when it changes, then advances the sprite and inserts the draw entry. */ void func_80020B60(void) {
    s32 value;

    eventTimerTarget = gEventTimer->next->next;
    eventTimerTarget = eventTimerTarget->next;
    value = eventTimerTarget->selection_value;
    if (value != gEventTimer->selected) {
        gEventTimer->selected = value;
        gEventTimer->display = gEventTimer->selected + 0x87;
        gEventTimer->flags |= 0x80;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

