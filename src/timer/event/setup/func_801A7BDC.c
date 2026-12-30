#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x40];
    f64 y;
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

extern Parent *gEventTimer;
extern Child *eventTimerTarget;
extern s16 gEventTimerSetupIndex;
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

/* Syncs the event timer with its target and the setup selection: updates the target's height offset, and when the selection changes, stores it and looks up its current value in the selection table before redrawing. */
void func_801A7BDC(void) {
    s16 newSelection;

    eventTimerTarget = gEventTimer->child;
    gEventTimer->y = (f64) gEventTimer->base_y - eventTimerTarget->y;
    newSelection = gEventTimerSetupIndex;
    if (newSelection != gEventTimer->selection) {
        u16 *entry;
        gEventTimer->selection = newSelection;
        entry = gEventTimer->selection_table;
        entry += gEventTimer->selection;
        gEventTimer->current = *entry;
        gEventTimer->flags |= 0x80;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

