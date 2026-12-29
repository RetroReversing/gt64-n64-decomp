/* its saved C fitted to the target by autopilot */
extern void *gEventTimer;
extern s8 D_800E8834;
extern s8 eventTimerSlideStep;
extern u16 D_800E8880;
extern s16 D_800E8888;
extern void func_800029F8(void);
extern void func_80002B5C(void);
extern void func_80002C30(void);
extern void func_80002E74(void);
extern void func_80002EE8(void);

/* Picks the next event timer update from the current phase code: a rest/finish state when the code is 0, otherwise a state from the countdown table, or a repeat counter that gives up after three passes. */ void eventTimerPickNextState(void) {

    if (D_800E8888 == 0) {
        if (D_800E8880 != 2) {
            *(void (***)(void))gEventTimer = func_80002EE8;
            return;
        }
        *(void (***)(void))gEventTimer = func_80002E74;
        return;
    }
    if (D_800E8888 < 0) {
        D_800E8834 = 9;
        eventTimerSlideStep = 0;
        switch (-D_800E8888) {
        case 1:
        case 0xB:
            *(void (***)(void))gEventTimer = func_80002B5C;
            return;
        case 0xA:
            *(void (***)(void))gEventTimer = func_80002C30;
            return;
        }
        *(s32 *)((s8 *)gEventTimer + 0x1C) = *(s32 *)((s8 *)gEventTimer + 0x1C) + 1;
        if (*(s32 *)((s8 *)gEventTimer + 0x1C) < 3) {
            *(void (***)(void))gEventTimer = func_800029F8;
            return;
        }
        *(void (***)(void))gEventTimer = func_80002B5C;
    }
}
