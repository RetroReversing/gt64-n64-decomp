extern s32 D_801C0A44;
extern void *gEventTimer;
extern void loadEventTimerLabel(void *);
extern void startEventTimerCursor(void);
extern void func_801C09F8(void);

void func_801A869C(void) {
    loadEventTimerLabel(&D_801C0A44);
    *(void **)((s8 *)gEventTimer + 0x128) = func_801C09F8;
    startEventTimerCursor();
}
