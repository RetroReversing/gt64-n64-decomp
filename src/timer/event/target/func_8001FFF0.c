#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x134];
    s16 seed;
} Inner;

typedef struct {
    void (*next)(void);
    u8 pad04[0x8];
    Inner *inner;
    u8 pad10[0x66];
    s16 mode;
    u8 pad78[0xC];
    u8 stage;
    u8 pad85[0x93];
    u8 flags;
} State;

extern State *gEventTimer;
extern Inner *eventTimerTarget;
extern u8 gEventTimerTargetLabel[];

void loadEventTimerLabel(void *);
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);
void stepEventTimerAlpha(void);

/* Starts the event timer's target display: loads its label, resets the stage, sets the mode from the target's seed value, marks the display dirty, and redraws the sprite and draw entry. */ void func_8001FFF0(void) {
    s32 mode;

    loadEventTimerLabel(gEventTimerTargetLabel);
    gEventTimer->stage = 0;
    eventTimerTarget = gEventTimer->inner;
    mode = eventTimerTarget->seed + 0x168;
    gEventTimer->mode = mode;
    gEventTimer->flags |= 0x80;
    gEventTimer->next = stepEventTimerAlpha;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

