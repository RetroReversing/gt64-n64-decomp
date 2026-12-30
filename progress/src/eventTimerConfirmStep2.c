extern s32 D_801C0B80;
extern void *gEventTimer;
extern void loadEventTimerLabel(void *);
extern void eventTimerBeginSlide(void);
extern void func_801C07D0(void);

void eventTimerConfirmStep2(void) {
    loadEventTimerLabel(&D_801C0B80);
    *(void **)((s8 *)gEventTimer + 0x128) = func_801C07D0;
    eventTimerBeginSlide();
}
