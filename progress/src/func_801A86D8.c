extern s32 D_801C0A58;
extern void *gEventTimer;
extern void loadEventTimerLabel(void *);
extern void startEventTimerCursor(void);
extern void func_801C0A1C(void);

void func_801A86D8(void) {
    loadEventTimerLabel(&D_801C0A58);
    *(void **)((s8 *)gEventTimer + 0x128) = func_801C0A1C;
    startEventTimerCursor();
}
