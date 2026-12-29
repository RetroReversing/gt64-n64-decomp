extern u8 *gEventTimer;
extern void updateSplitTimerDisplay(void);

void *func_800230AC(void) {
    u8 *p;

    p = gEventTimer;
    *(s16 *)(p + 0x120) = 0;
    *(s32 *)(p + 0x124) = 0;
    *(s16 *)(p + 0x140) = 0;
    *(s32 *)(p + 0x144) = 0;
    *(void (**)(void))gEventTimer = updateSplitTimerDisplay;
    return p + 0x120;
}
