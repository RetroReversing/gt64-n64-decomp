extern void addEventTimerRange(s32, s32);
extern void func_801AFF7C(void);
extern void *gEventTimer;

void func_801AFF44(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = func_801AFF7C;
}
