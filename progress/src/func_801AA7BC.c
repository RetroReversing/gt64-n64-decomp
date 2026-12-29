extern s32 D_801C0B80;
extern void *gEventTimer;
extern void loadEventTimerLabel(void *);
extern void func_801AA478(void);
extern void func_801C07D0(void);

void func_801AA7BC(void) {
    loadEventTimerLabel(&D_801C0B80);
    *(void **)((s8 *)gEventTimer + 0x128) = func_801C07D0;
    func_801AA478();
}
