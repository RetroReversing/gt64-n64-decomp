extern void (**gEventTimer)(void);
extern void eventTimerFree(void);

void func_801ADDD0(void) {
    *gEventTimer = &eventTimerFree;
}
