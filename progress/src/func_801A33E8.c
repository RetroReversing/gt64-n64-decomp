typedef struct State {
    void (*next)(void);
    u8 pad04[0x150];
    s16 phase;
    s16 duration;
    s16 first;
    s16 last;
} State;

extern State *gEventTimer;
extern void (*D_80162D0C)(void);
extern s16 D_80162CA2;
void moveMenuCursor(s16 *, u8);
s32 pollEventMenuInput(s32);
void *eventTimerAdd(void (*)(void), u32, s32);
void func_801A34E8(void);
void eventTimerStartEntrySlide(void);
void func_801A4070(void);
void func_801A540C(void);
void func_801A31FC(void);

void func_801A33E8(void) {
    s32 result;

    moveMenuCursor(&D_80162CA2, 1);
    result = pollEventMenuInput(0);
    if (result > 0) {
        gEventTimer->first = 0x4200;
        gEventTimer->last = 0x42FF;
        D_80162D0C = func_801A34E8;
        if (D_80162CA2 == 0) {
            eventTimerAdd(eventTimerStartEntrySlide, 0x4080, 1);
            gEventTimer->phase = 1;
            gEventTimer->duration = 0x13A;
            gEventTimer->next = func_801A4070;
        } else {
            gEventTimer->next = func_801A540C;
        }
        return;
    }
    if (result < 0) {
        gEventTimer->first = 0x4200;
        gEventTimer->last = 0x42FF;
        gEventTimer->next = func_801A31FC;
    }
}
