#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u16 w;
    u8 text[3][0x18];
} E;

typedef struct Meta {
    u16 flags;
    u8 pad02[2];
    E *data;
} Meta;

typedef struct Details {
    u16 kind;
    u8 pad02[2];
    u16 value;
    u16 limit;
    u8 pad08[4];
    Meta *meta;
} Details;

typedef struct Child {
    u8 pad00[0x120];
    Details details;
} Child;

typedef struct State {
    void (*next)(void);
    u8 pad04[8];
    Child *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[0x65];
    u8 step;
} State;

extern State *gEventTimer;
extern Child *eventTimerTarget;
void drawEventTextEntries(u16, E *);
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);
void tickEventStepCountdown(void);
void eventTimerFree(void);

/* Counts the event step down for the current child (kind 6 uses its limit instead). At
 * zero it sets the timer and moves to the free or next state, then redraws the sprite. */
void func_801BF4A8(void) {
    Details *details;
    s32 stepValue;
    eventTimerTarget = gEventTimer->child;
    details = &eventTimerTarget->details;
    if (details->kind == 6) stepValue = details->limit;
    else stepValue = gEventTimer->step - 5;
    if (stepValue <= 0) {
        gEventTimer->timer = 0x2ee0;
        stepValue = 0;
        if (details->kind == 6) gEventTimer->next = eventTimerFree;
        else gEventTimer->next = tickEventStepCountdown;
    }
    gEventTimer->step = stepValue;
    if (details->meta->flags & 2) details->value = stepValue;
    stepValue = details->value;
    drawEventTextEntries((u16)stepValue, details->meta->data);
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

