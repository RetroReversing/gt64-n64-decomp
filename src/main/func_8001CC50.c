#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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

extern State *D_800DB5D0;
extern Controller *D_800DB5D4;
s32 sprintf(char *, const char *, ...);
void func_8001CD00(void);

void func_8001CC50(void) {
    D_800DB5D4 = D_800DB5D0->controller;
    D_800DB5D0->number = D_800DB5D4->number;
    sprintf(D_800DB5D0->label, "AI CONTROLLER%d", D_800DB5D0->number);
    D_800DB5D0->setting = D_800DB5D4->setting;
    D_800DB5D0->previous = -1;
    D_800DB5D0->next_index = D_800DB5D0->previous + 1;
    D_800DB5D0->remote = -1;
    D_800DB5D0->next = func_8001CD00;
}

