extern void *gEventTimer;
void func_801C0784(void);
void func_801A63EC(void);
void loadEventTimerLabel(void *);

void func_801A6C88(void) {
    *(s16 *)((u8 *)gEventTimer + 0x120) = 4;
    *(s16 *)((u8 *)gEventTimer + 0x122) = 0;
    loadEventTimerLabel((void *)func_801C0784);
    *(u8 *)((u8 *)gEventTimer + 0x84) = 0x80;
    *(s16 *)((u8 *)gEventTimer + 0x76) = 0x77;
    *(u8 *)((u8 *)gEventTimer + 0x118) = *(u8 *)((u8 *)gEventTimer + 0x118) | 0x80;
    *(void (**)(void))gEventTimer = func_801A63EC;
}
