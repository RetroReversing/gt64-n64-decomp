extern void **gEventTimer;
extern s8 D_800E8836;
void setEventTimerState(void *, void *);
void func_800018A8(void);
void updateEventSelectMenu(void);

void func_801A31B4(void) {
    D_800E8836 = -10;
    setEventTimerState(&func_800018A8, &updateEventSelectMenu);
    ((s32 *)gEventTimer)[7] = 2;
}
