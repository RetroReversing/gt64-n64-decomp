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

extern Parent *gEventTimer;
extern Child *eventTimerTarget;
extern s16 eventTimerPendingSelection;
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

/**
 * Syncs event timer offset and selection from its child target; mode 3 redraws.
 */
void func_801A8D00(void) {
    s16 newSelection;

    eventTimerTarget = gEventTimer->child;
    gEventTimer->y = (f64) gEventTimer->base_y - eventTimerTarget->y;
    newSelection = eventTimerPendingSelection;
    if (newSelection != gEventTimer->selection) {
        u16 *currentEntry;
        gEventTimer->selection = newSelection;
        currentEntry = gEventTimer->selection_table;
        currentEntry += gEventTimer->selection;
        gEventTimer->current = *currentEntry;
        gEventTimer->flags |= 0x80;
    }
    if (eventTimerTarget->mode == 3) {
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}

