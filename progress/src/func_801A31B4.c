extern void **gEventTimer;
extern s8 D_800E8836;
void setEventTimerState(void *, void *);
void eventTimerHoldTick(void);
void updateEventSelectMenu(void);

void func_801A31B4(void) {
    D_800E8836 = -10;
    setEventTimerState(&eventTimerHoldTick, &updateEventSelectMenu);
    ((s32 *)gEventTimer)[7] = 2;
}
