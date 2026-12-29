typedef void (*Callback)(void);

extern u8 *D_800DB5D0;
extern char D_800E88B0[32];
void func_801B48D8(void);

void *func_801B48A4(void) {
    u8 *owner = D_800DB5D0;

    *(s16 *)(owner + 0x122) = 0;
    *(void **)(owner + 0x140) = D_800E88B0;
    *(Callback *)D_800DB5D0 = func_801B48D8;
    return owner + 0x120;
}
