extern s32 gEventTimer;
extern s32 D_801C0B94;
void loadEventTimerLabel(void *);
void eventTimerBeginSlide(void);
void func_801C07EC(void);

void eventTimerConfirmStep3(void) {
    loadEventTimerLabel(&D_801C0B94);
    *(void **)((s8 *)gEventTimer + 0x128) = func_801C07EC;
    eventTimerBeginSlide();
}
