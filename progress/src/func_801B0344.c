extern void addEventTimerRange(s32, s32);
extern void func_801B037C(void);
extern void *gEventTimer;

void func_801B0344(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = func_801B037C;
}
