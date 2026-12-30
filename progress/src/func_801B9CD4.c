extern s16 gFadeMode;
extern s32 *gEventTimer;
extern void initEventFadeInTasks(void);
void func_801B9CD4(void) {
    if (gFadeMode == -4) {
        addEventTimerRange(0x4800, 0x4FFF);
        *gEventTimer = (s32)&initEventFadeInTasks;
    }
}
