#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct EventSprite {
    u8 pad0[0xC];
    struct EventSprite *child;
    u8 pad10[0x30];
    f64 x;
    f64 y;
    u8 pad50[0xF0];
    f64 offset;
} EventSprite;

typedef struct EventTimerState {
    void (*update)(void);
    u8 pad4[8];
    EventSprite *child;
    u8 pad10[0x30];
    f64 x;
    f64 y;
    f64 prevY;
    u8 pad58[0x1E];
    u16 timer;
    u8 pad78[0xA0];
    u8 flags;
    u8 pad119[7];
    u16 frame;
    u16 unk122;
    f32 baseY;
} EventTimerState;

extern EventTimerState *gEventTimer;
extern EventSprite *eventTimerTarget;
extern u8 D_801C0C20[];

void loadEventTimerLabel(void *);
void updateEventTimerVisibility(void);

/* Second sprite phase start: same as startEventSpritePhase but with the second label record and flag value. */
void func_801AA924(void) {
    eventTimerTarget = gEventTimer->child;
    loadEventTimerLabel(D_801C0C20);
    gEventTimer->x -= eventTimerTarget->x;
    if (gEventTimer->x < 0.0) {
        gEventTimer->x += 288.0;
    }
    gEventTimer->prevY = eventTimerTarget->y;
    eventTimerTarget = gEventTimer->child->child;
    gEventTimer->baseY = eventTimerTarget->offset + gEventTimer->x;
    gEventTimer->frame = 1;
    gEventTimer->timer = 0x175;
    gEventTimer->flags |= 0x80;
    gEventTimer->update = updateEventTimerVisibility;
}

