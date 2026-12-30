extern s32 gEventTimer;
void func_801B0958(void);

void func_801B0920(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = func_801B0958;
}
