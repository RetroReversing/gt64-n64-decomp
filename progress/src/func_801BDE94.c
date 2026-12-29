extern void *gEventTimer;
void setupTimingRow(s32);
extern void func_801BDEC8(void);

void func_801BDE94(void) {
    setupTimingRow(2);
    *(void **)gEventTimer = func_801BDEC8;
}
