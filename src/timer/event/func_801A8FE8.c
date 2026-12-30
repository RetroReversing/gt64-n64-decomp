#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct OverlayState {
    u8 pad00[0xC];
    struct OverlayState *child;
    u8 pad10[0x30];
    f64 offsetX;
    u8 pad48[0x2E];
    u16 tile;
    u8 pad78[0xD];
    u8 opacity;
    u8 pad86[0x92];
    u8 displayFlags;
    u8 pad119[7];
    u16 selection;
    u8 pad122[2];
    f32 startX;
    u8 pad128[0xC];
    s16 childSelection;
} OverlayState;

extern OverlayState *gEventTimer;
extern OverlayState *eventTimerTarget;
extern s16 eventTimerPendingSelection;
extern u16 gEventSlotIds[];
extern u16 D_801C0798[];
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

/* Sets the event timer's sprite tile from the selected slot and queues it for drawing.
 * A slot matching the child's selection is shown at full opacity; others are dimmed. */
void func_801A8FE8(void) {
    OverlayState *state;
    s32 selection;
    u16 tile;

    state = gEventTimer;
    eventTimerTarget = state->child;
    state->offsetX = (f64)state->startX - eventTimerTarget->offsetX;
    state = gEventTimer;
    selection = state->selection;
    do { if (selection == eventTimerTarget->childSelection) {
        s16 index;
        state->opacity = 0xFF;
        index = eventTimerPendingSelection;
        gEventTimer->tile = D_801C0798[index];
        state = gEventTimer;
        state->displayFlags |= 0x80;
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
        return;
    } } while (0);

    state->opacity = 0x80;
    tile = gEventSlotIds[selection];
    if (tile != 0xFFFF) {
        gEventTimer->tile = D_801C0798[tile];
        state = gEventTimer;
        state->displayFlags |= 0x80;
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}

