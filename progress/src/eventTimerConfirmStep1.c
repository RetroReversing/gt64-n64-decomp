extern void *gEventTimer;
extern u8 D_801C0B6C[];

void func_801AA364(void);
void eventTimerAdd(void *arg0, s32 arg1, s32 arg2);
void loadEventTimerLabel(void *arg0);
void eventTimerBeginSlide(void);
void func_801C07B4(void);

void eventTimerConfirmStep1(void) {
    eventTimerAdd(func_801AA364, 0x4B30, 1);
    loadEventTimerLabel(D_801C0B6C);
    *(void **)((s8 *)gEventTimer + 0x128) = func_801C07B4;
    eventTimerBeginSlide();
}
