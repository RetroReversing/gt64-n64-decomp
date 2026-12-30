#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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
extern s16 gEventTimerCursor;
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

/* Per-frame update for the event timer cursor: keeps the timer's y offset in step with its target, and when the cursor moves, loads the new selection's entry and flags the timer for redraw. */
void func_801A85E0(void) {
    s16 cursor;

    eventTimerTarget = gEventTimer->child;
    gEventTimer->y = (f64) gEventTimer->base_y - eventTimerTarget->y;
    cursor = gEventTimerCursor;
    if (cursor != gEventTimer->selection) {
        u16 *entry;
        gEventTimer->selection = cursor;
        entry = gEventTimer->selection_table;
        entry += gEventTimer->selection;
        gEventTimer->current = *entry;
        gEventTimer->flags |= 0x80;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
