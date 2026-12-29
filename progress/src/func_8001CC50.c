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
extern Controller *gTimerTarget;
s32 sprintf(char *, const char *, ...);
void eventTimerInitResult(void);

void func_8001CC50(void) {
    gTimerTarget = gEventTimer->controller;
    gEventTimer->number = gTimerTarget->number;
    sprintf(gEventTimer->label, "AI CONTROLLER%d", gEventTimer->number);
    gEventTimer->setting = gTimerTarget->setting;
    gEventTimer->previous = -1;
    gEventTimer->next_index = gEventTimer->previous + 1;
    gEventTimer->remote = -1;
    gEventTimer->next = eventTimerInitResult;
}
