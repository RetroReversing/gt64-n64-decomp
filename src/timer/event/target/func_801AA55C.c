#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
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
extern Parent *gEventTimer;
extern Child *eventTimerTarget;
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);
/* Per-frame slide tick: places the timer's Y from the target's Y and the parent's base, then updates its current value from the selection table when the selection changes, then advances the sprite and draws. */ void func_801AA55C(void) {
    s32 selectedIndex;
    eventTimerTarget = gEventTimer->child->child;
    gEventTimer->y = (f64) gEventTimer->base_y - eventTimerTarget->y;
    eventTimerTarget = gEventTimer->child;
    selectedIndex = eventTimerTarget->index - 1;
    if (selectedIndex != gEventTimer->selection) {
        u16 *entryPtr;
        gEventTimer->selection = selectedIndex;
        entryPtr = gEventTimer->selection_table;
        entryPtr += gEventTimer->selection;
        gEventTimer->current = *entryPtr;
        gEventTimer->flags |= 0x80;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

