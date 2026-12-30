#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct TrackNode {
    u8 pad0[0xC];
    struct TrackNode *next;
    u8 pad10[0x30];
    f64 pos;
    f64 startPos;
    u8 pad50[0xF0];
    f64 offset;
} TrackNode;

typedef struct EventTimer {
    void (*tick)(void);
    u8 pad4[8];
    TrackNode *track;
    u8 pad10[0x30];
    f64 pos;
    u8 pad48[8];
    f64 startPos;
    u8 pad58[0xCC];
    f32 slideOffset;
    u8 pad128[4];
    u16 slideTimer;
} EventTimer;

extern EventTimer *gEventTimer;
extern TrackNode *eventTimerTarget;
void eventTimerSlideTick(void);

/* Begins a slide to the next track position: copies the target's start position, works out the offset from the current position wrapped to the 288-unit loop, and switches the timer to the slide tick. */
void func_801AA478(void) {
    eventTimerTarget = gEventTimer->track;
    gEventTimer->startPos = eventTimerTarget->startPos;
    gEventTimer->slideOffset = gEventTimer->pos - eventTimerTarget->pos;
    if (gEventTimer->slideOffset < 0.0f) {
        gEventTimer->slideOffset += 288.0;
    }
    eventTimerTarget = eventTimerTarget->next;
    gEventTimer->slideOffset += eventTimerTarget->offset;
    gEventTimer->slideTimer = 0xFFFF;
    gEventTimer->tick = eventTimerSlideTick;
}

