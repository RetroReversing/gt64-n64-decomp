s32 advanceTimerPathEntry();
s32 func_8002A59C();
extern void *gEventTimer;
extern char gTimerPathEntries[];
extern s32 func_8002A860;

void func_8002A7EC(void) {
    void *temp_a0;

    temp_a0 = (*(u16 *)((char *)gEventTimer + 0x22) * 0xA8) - 0xA8 + gTimerPathEntries;
    if (advanceTimerPathEntry(temp_a0) != 0) {
        *(s32 **)gEventTimer = &func_8002A860;
    }
    func_8002A59C(temp_a0);
}
