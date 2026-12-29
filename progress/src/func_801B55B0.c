extern u8 *D_800DB5D0;
extern u8 D_801CB428[];
void func_801A2668(s16 *, u8, u8);
s32 func_801A27B8(s32);
void func_801B5660(void);
void func_801B4E48(void);

void func_801B55B0(void) {
    u8 *p = D_800DB5D0 + 0x120;
    s32 res;

    func_801A2668((s16 *)(D_800DB5D0 + 0x14A), 3, p[3]);
    res = func_801A27B8(*(u16 *)(p + 2));
    if (res > 0) {
        if (D_801CB428[*(s16 *)(D_800DB5D0 + 0x14A)] == 0) {
            *(s16 *)(D_800DB5D0 + 0x14E) = 0;
            *(void **)D_800DB5D0 = func_801B5660;
        }
    } else if (res < 0) {
        *(s16 *)(D_800DB5D0 + 0x14A) = -1;
        *(void **)D_800DB5D0 = func_801B4E48;
    }
}
