extern void *gEventTimer;
extern void func_801BFBB8(void);

void func_801BFB90(void) {
    *(s16 *)((u8 *)gEventTimer + 0x120) = 1;
    *(void **)gEventTimer = (void *)func_801BFBB8;
}
