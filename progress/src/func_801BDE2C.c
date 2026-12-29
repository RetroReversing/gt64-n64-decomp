extern void *gEventTimer;
void setupTimingRow(s32);
extern void func_801BDEC8(void);

void func_801BDE2C(void) {
    setupTimingRow(0);
    *(void **)gEventTimer = func_801BDEC8;
}
