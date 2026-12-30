#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Controller {
    u8 pad00[0x22];
    u16 number;
    u8 pad24[0x146];
    u16 setting;
} Controller;

typedef struct State {
    void (*next)(void);
    u8 pad04[8];
    Controller *controller;
    u8 pad10[0x12];
    u16 number;
    u8 pad24[2];
    char label[19];
    u8 pad39[0x117];
    s16 previous;
    s16 next_index;
    s16 remote;
    u8 pad156[2];
    u16 setting;
} State;

extern State *gEventTimer;
extern Controller *eventTimerTarget;
s32 sprintf(char *, const char *, ...);
void eventTimerInitResult(void);

/* Sets up the event timer for the AI controller it targets: copies the controller's number and setting, writes its "AI CONTROLLER%d" label, resets the menu indices, and hands off to eventTimerInitResult. */ void func_8001CC50(void) {
    eventTimerTarget = gEventTimer->controller;
    gEventTimer->number = eventTimerTarget->number;
    sprintf(gEventTimer->label, "AI CONTROLLER%d", gEventTimer->number);
    gEventTimer->setting = eventTimerTarget->setting;
    gEventTimer->previous = -1;
    gEventTimer->next_index = gEventTimer->previous + 1;
    gEventTimer->remote = -1;
    gEventTimer->next = eventTimerInitResult;
}

