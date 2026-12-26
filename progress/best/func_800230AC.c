extern u8 *D_800DB5D0;
extern void func_800230E0(void);

void *func_800230AC(void) {
    u8 *p;

    p = D_800DB5D0;
    *(s16 *)(p + 0x120) = 0;
    *(s32 *)(p + 0x124) = 0;
    *(s16 *)(p + 0x140) = 0;
    *(s32 *)(p + 0x144) = 0;
    *(void (**)(void))D_800DB5D0 = func_800230E0;
    return p + 0x120;
}
