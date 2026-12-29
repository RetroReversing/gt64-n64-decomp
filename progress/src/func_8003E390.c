void loadEventTimerLabel(void *);
extern void *gEventTimer;

void func_8003E390(void *arg0, u16 arg1, u16 arg2) {
    s16 *p;

    p = (s16 *) ((u8 *) gEventTimer + 0x120);
    *p = arg2;
    loadEventTimerLabel(arg0);
    *(s8 *) ((u8 *) gEventTimer + 0x85) = 0x28;
    *(u16 *) ((u8 *) gEventTimer + 0x76) = arg1;
    *(u8 *) ((u8 *) gEventTimer + 0x118) |= 0x80;
}
