extern void *gEventTimer;
void stopAllSfx(void);
void func_801ABD9C(void);

void func_801ABD68(void) {
    stopAllSfx();
    *(void **)gEventTimer = (void *)func_801ABD9C;
}
