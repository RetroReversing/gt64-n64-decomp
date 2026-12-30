#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct TimerTarget {
    u8 pad00[0x22];
    u16 slot;
    u8 pad24[0x5C];
    u16 flagsA;
    u8 pad82[0xA2];
    f32 phase;
    f32 offset;
} TimerTarget;

typedef struct EventTimerObj {
    void (*next)(void);
    u8 pad04[8];
    TimerTarget *target;
    u8 pad10[0x12];
    u16 slot;
    u8 pad24[0x24];
    f64 posY;
    f64 posX;
    f32 speed;
    u8 pad5C[0x10];
    f32 angle;
    u8 pad70[6];
    s16 sprite;
    u8 pad78[8];
    u16 flagsA;
    u8 pad82[0x96];
    u8 flags;
} EventTimerObj;

extern char eventTimerTopLabelTemplate[];
extern EventTimerObj *gEventTimer;
extern TimerTarget *eventTimerTarget;
void func_80023584(void);

s32 loadEventTimerLabel();

/* Sets up the event timer's on-screen layout from its target: a fixed spot when the target is at phase 1, otherwise an offset spot with a speed. */
void func_80023410(void) {
    eventTimerTarget = gEventTimer->target;
    loadEventTimerLabel(eventTimerTopLabelTemplate, &eventTimerTarget);
    if ((f64)eventTimerTarget->phase == 1.0) {
        gEventTimer->posX = 160.0;
        gEventTimer->posY = 96.0;
        gEventTimer->angle = -4.0f;
    } else {
        gEventTimer->posX = (f64)eventTimerTarget->offset + 68.0;
        gEventTimer->posY = 50.0;
        gEventTimer->angle = -3.0f;
        gEventTimer->speed = 0.75f;
    }
    gEventTimer->flagsA += eventTimerTarget->flagsA;
    gEventTimer->slot = eventTimerTarget->slot;
    gEventTimer->sprite = 0xC6;
    gEventTimer->flags |= 0x80;
    gEventTimer->next = func_80023584;
}

