extern u8 *gEventTimer;
s32 pollEventMenuInput(s32);
s32 drawEventOptionPrompt(void);
void func_801B309C(void);

void func_801B3014(void) {
    u16 *p;

    p = (u16 *) (gEventTimer + 0x120);
    if (pollEventMenuInput(p[1]) != 0) {
        *(void **) gEventTimer = func_801B309C;
    } else if (drawEventOptionPrompt() != 0) {
        p[1] = p[1] ^ 1;
        *(s32 *) gEventTimer = *(s32 *) (gEventTimer + 0x18);
    }
}
