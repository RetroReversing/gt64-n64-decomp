extern void setupTimingRow(s32);
extern void func_801BDEC8(void);
extern void *gEventTimer;

void func_801BDE60(void) {
    setupTimingRow(1);
    *(void **)gEventTimer = func_801BDEC8;
}
