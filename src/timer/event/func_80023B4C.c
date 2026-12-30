#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x22];
    u16 selection;
} Inner;

typedef struct {
    void (*next)(void);
    u8 pad04[8];
    Inner *inner;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[2];
    u16 selection;
} State;

extern State *gEventTimer;
extern Inner *eventTimerTarget;
extern u16 gPlayerFinishTimes[];

void countDownEventTimer(void);

/* Loads the event timer's countdown from the finish time of the currently selected player, then starts counting down. */ void func_80023B4C(void) {
    eventTimerTarget = gEventTimer->inner;
    gEventTimer->selection = eventTimerTarget->selection;
    gEventTimer->timer = gPlayerFinishTimes[gEventTimer->selection];
    gEventTimer->next = countDownEventTimer;
}

