extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void func_801BAE10(void);

void func_801BAD0C(void) {
    setupEventCarSlot(7);
    *(void **)gEventTimer = func_801BAE10;
}
