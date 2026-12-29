extern void *gEventTimer;
void drawEventTimerMenu(s16, u16);

void func_801B2608(void) {
    u16 a1;
    s16 a0;

    a1 = *(u16 *)((s8 *)gEventTimer + 0x22);
    a0 = *(s16 *)((s8 *)gEventTimer + 0x140);
    drawEventTimerMenu(a0, a1);
}
