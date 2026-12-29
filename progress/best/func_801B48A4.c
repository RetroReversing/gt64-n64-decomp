typedef void (*Callback)(void);

extern u8 *gEventTimer;
extern char D_800E88B0[32];
void func_801B48D8(void);

void *func_801B48A4(void) {
    u8 *owner = gEventTimer;

    *(s16 *)(owner + 0x122) = 0;
    *(void **)(owner + 0x140) = D_800E88B0;
    *(Callback *)gEventTimer = func_801B48D8;
    return owner + 0x120;
}
