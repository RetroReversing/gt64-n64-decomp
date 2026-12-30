extern u8 *gEventTimer;
extern u8 gTimerPathEntries[];
void stepEventTimerPathEntry(void);

void func_8002A9B0(void) {
    u8 *flags;

    flags = gTimerPathEntries + (*(u16 *)(gEventTimer + 0x22) * 0xA8) - 0xA8;
    if (*flags & 1) {
        *(void (**)(void))gEventTimer = stepEventTimerPathEntry;
    }
}
