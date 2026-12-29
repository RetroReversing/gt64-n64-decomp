s32 eventTimerAdd(s32 *, s32, s32);
s32 eventTimerFindSlot();
s32 updateLapCounter(s32);
s32 func_80015698(s32);
extern void *gEventTimer;
extern s32 lapSignUpdate;

void func_80015728(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = eventTimerFindSlot();
    if (temp_v0 >= 0) {
        temp_v0 += *(s16 *)((u8 *)gEventTimer + 0x150) * 3;
        func_80015698(temp_v0);
        return;
    }
    temp_v0_2 = updateLapCounter(1);
    if (temp_v0_2 >= 0) {
        temp_v0_2 *= 3;
        temp_v0_2 += 2;
        func_80015698(temp_v0_2);
        eventTimerAdd(&lapSignUpdate, 0x1802, 1);
    }
}
