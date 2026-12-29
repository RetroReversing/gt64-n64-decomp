extern void *gEventTimer;
void setupEventCarSlot(s32);
void func_801BAE10(void);
void func_801BACA4(void) {
    setupEventCarSlot(5);
    *(void **)gEventTimer = func_801BAE10;
}
