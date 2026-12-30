#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct State {
    void (*next)(void);
    u8 pad04[0x150];
    s16 phase;
    s16 duration;
    s16 first;
    s16 last;
} State;

extern State *gEventTimer;
extern void (*gEventMenuCallback)(void);
extern s16 gEventMenuOption;
void moveMenuCursor(s16 *, u8);
s32 pollEventMenuInput(s32);
void *eventTimerAdd(void (*)(void), u32, s32);
void setupEventMenuInput(void);
void eventTimerStartEntrySlide(void);
void beginEventStartPrompt(void);
void startEventFadeThenSlideIn(void);
void beginEventTimerEntryMenu(void);

/* Moves the event menu cursor and handles one poll: a confirm starts the chosen entry and sets the next state, a cancel returns to the previous menu. */ void func_801A33E8(void) {
    s32 inputResult;

    moveMenuCursor(&gEventMenuOption, 1);
    inputResult = pollEventMenuInput(0);
    if (inputResult > 0) {
        gEventTimer->first = 0x4200;
        gEventTimer->last = 0x42FF;
        gEventMenuCallback = setupEventMenuInput;
        if (gEventMenuOption == 0) {
            eventTimerAdd(eventTimerStartEntrySlide, 0x4080, 1);
            gEventTimer->phase = 1;
            gEventTimer->duration = 0x13A;
            gEventTimer->next = beginEventStartPrompt;
        } else {
            gEventTimer->next = startEventFadeThenSlideIn;
        }
        return;
    }
    if (inputResult < 0) {
        gEventTimer->first = 0x4200;
        gEventTimer->last = 0x42FF;
        gEventTimer->next = beginEventTimerEntryMenu;
    }
}

