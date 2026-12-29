extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void func_801BAE10(void);

void func_801BACD8(void) {
    setupEventCarSlot(6);
    *(void **)gEventTimer = func_801BAE10;
}
