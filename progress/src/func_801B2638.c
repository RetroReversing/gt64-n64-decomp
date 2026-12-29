extern u8 D_801C13BC[];
void eventTimerRefreshTarget(void);
extern u8 *gEventTimer;
void loadEventTimerLabel(void *arg0);

void func_801B2638(void) {
    loadEventTimerLabel((void *)D_801C13BC);
    *(s16 *)(gEventTimer + 0x140) = -1;
    *(void **)gEventTimer = (void *)eventTimerRefreshTarget;
}
