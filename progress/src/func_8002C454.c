s32 eventTimerSetRandomGap();
extern void *gEventTimer;

void func_8002C454(void) {
    *(u16 *)((s8 *)gEventTimer + 0x122) = 0xAA00;
    eventTimerSetRandomGap();
}
