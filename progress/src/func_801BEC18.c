extern void (**gEventTimer)(void);
extern void drawEventTimerLabels(void);

void func_801BEC18(void) {
    *gEventTimer = &drawEventTimerLabels;
}
