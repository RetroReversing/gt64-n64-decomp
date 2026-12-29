extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void func_801BAE10(void);

void func_801BAC08(void) {
    setupEventCarSlot(2);
    *(void **)gEventTimer = func_801BAE10;
}
