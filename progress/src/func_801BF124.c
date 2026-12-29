typedef struct State {
    void (*next)(void);
    u8 pad04[0x81];
    u8 timer;
    u8 pad86[0x9A];
    s16 details[4];
} State;

extern State *gEventTimer;
s32 func_80002518(void);
void func_801BF180(void);

void func_801BF124(void) {
    s16 *details = gEventTimer->details;

    if (func_80002518() == 0) {
        return;
    }

    gEventTimer->timer = ((u16 *)details)[3] = 50;
    gEventTimer->next = func_801BF180;
}
