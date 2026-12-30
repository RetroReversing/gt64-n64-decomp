extern void *gEventTimer;
void addEventTimerRange(s32, s32);
extern void func_801AE3E0(void);

void func_801AE3A8(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = func_801AE3E0;
}
