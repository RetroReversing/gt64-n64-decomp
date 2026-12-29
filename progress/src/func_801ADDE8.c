extern void eventTimerFree(void);
extern void **gEventTimer;

void func_801ADDE8(void) {
    *gEventTimer = &eventTimerFree;
}
