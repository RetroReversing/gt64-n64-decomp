extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void func_801BAE10(void);

void func_801BAC3C(void) {
    setupEventCarSlot(3);
    *(void **)gEventTimer = func_801BAE10;
}
