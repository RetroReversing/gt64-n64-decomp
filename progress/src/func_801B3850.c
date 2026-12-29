extern u8 *gEventTimer;
void navigateMenuCursor(s16 *, u8, u8);
s32 pollEventMenuInput(s32);
void func_801B38E8(void);
void updateEventMenuState(void);

void func_801B3850(void) {
    u8 *p = gEventTimer + 0x120;
    s32 res;

    navigateMenuCursor((s16 *)(gEventTimer + 0x14A), 3, p[3]);
    res = pollEventMenuInput(*(u16 *)(p + 2));
    if (res > 0) {
        *(s16 *)(gEventTimer + 0x14E) = 0;
        *(void **)gEventTimer = func_801B38E8;
    } else if (res < 0) {
        *(s16 *)(gEventTimer + 0x14A) = -1;
        *(void **)gEventTimer = updateEventMenuState;
    }
}
