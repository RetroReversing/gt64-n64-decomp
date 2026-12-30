extern s32 gEventTimer;
void func_801AF7A0(void);

void func_801AF768(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = func_801AF7A0;
}
