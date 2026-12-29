extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void func_801BAE10(void);

void func_801BABD4(void) {
    setupEventCarSlot(1);
    *(void **)gEventTimer = func_801BAE10;
}
