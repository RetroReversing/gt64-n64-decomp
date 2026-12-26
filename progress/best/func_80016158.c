extern void func_800161F4(void);
extern void func_80043260(s32);
extern u8 *D_800DB5D0;

void func_80016158(void) {
    s32 v;

    if (*(s32 *)(D_800DB5D0 + 0x1C) < 0xFF) {
        *(s32 *)(D_800DB5D0 + 0x1C) = *(s32 *)(D_800DB5D0 + 0x1C) + 8;
        v = *(s32 *)(D_800DB5D0 + 0x1C);
        if (v >= 0x100) {
            *(s32 *)(D_800DB5D0 + 0x1C) = 0xFF;
            v = *(s32 *)(D_800DB5D0 + 0x1C);
        }
        func_80043260(v & 0xFF);
    }
    if (*(s32 *)(*(u8 **)(D_800DB5D0 + 0xC) + 0x1C) < 0) {
        *(void **)D_800DB5D0 = (void *)func_800161F4;
    }
}
