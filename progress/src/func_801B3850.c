extern u8 *gEventTimer;
void func_801A2668(s16 *, u8, u8);
s32 pollEventMenuInput(s32);
void func_801B38E8(void);
void func_801B3740(void);

void func_801B3850(void) {
    u8 *p = gEventTimer + 0x120;
    s32 res;

    func_801A2668((s16 *)(gEventTimer + 0x14A), 3, p[3]);
    res = pollEventMenuInput(*(u16 *)(p + 2));
    if (res > 0) {
        *(s16 *)(gEventTimer + 0x14E) = 0;
        *(void **)gEventTimer = func_801B38E8;
    } else if (res < 0) {
        *(s16 *)(gEventTimer + 0x14A) = -1;
        *(void **)gEventTimer = func_801B3740;
    }
}
