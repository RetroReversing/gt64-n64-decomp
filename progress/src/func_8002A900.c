extern void *gEventTimer;
extern s16 D_8015FD50[];
extern u8 gTimerPathEntries[];
extern void eventTimerAdd(void *, void *, s32, s32);
extern void func_8002A59C(void *);
extern void func_8002A9B0(void);
extern void func_8002AA00(void);
extern void eventTimerEnterCountdown(void);

void func_8002A900(void) {
    s32 temp_a3;
    s16 temp_v1;

    temp_a3 = *(u16 *)((s8 *)gEventTimer + 0x22) - 1;
    temp_v1 = D_8015FD50[temp_a3];
    if (temp_v1 & 0x7FFF) {
        eventTimerAdd(&eventTimerEnterCountdown, *(s8 **)((s8 *)gEventTimer + 0x10) + 8, 1, temp_a3);
        *(void **)gEventTimer = &func_8002A9B0;
    } else if (temp_v1 & 0x8000) {
        *(void **)((s8 *)gEventTimer) = &func_8002AA00;
    }
    func_8002A59C(&gTimerPathEntries[temp_a3 * 0xA8]);
}
