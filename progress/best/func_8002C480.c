extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern char D_8015FD50[];
extern char D_8015FDDA[];
extern void func_80042480(s32, s32, s32, void **);
extern void func_8002C594(void);

void func_8002C480(void) {
    s16 temp_a0;
    void *temp_t6;

    temp_t6 = *(void **)((s8 *)D_800DB5D0 + 0xC);
    D_800DB5D4 = temp_t6;
    *(s32 *)((s8 *)D_800DB5D0 + 0x1C) = *(s16 *)(D_8015FD50 + *(u16 *)((s8 *)temp_t6 + 0x22) * 2) & 0xFF;
    *(s32 *)((s8 *)D_800DB5D0 + 0x1C) = (*(s32 *)((s8 *)D_800DB5D0 + 0x1C) * 3125) << 4;
    *(u16 *)((s8 *)D_800DB5D0 + 0x120) = *(u16 *)(D_8015FDDA + *(u16 *)((s8 *)D_800DB5D4 + 0x22) * 0x16);
    temp_a0 = *(s16 *)((s8 *)D_800DB5D0 + 0x120);
    if (temp_a0 == 0) {
        *(u16 *)((s8 *)D_800DB5D0 + 0x120) = 0x64;
    } else {
        *(u16 *)((s8 *)D_800DB5D0 + 0x120) = temp_a0 * 0xA;
    }
    func_80042480(4, 9, 0x80, &D_800DB5D0);
    *(void (**)(void))D_800DB5D0 = func_8002C594;
}
