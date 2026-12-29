extern void func_801AE568(void);
extern s16 D_8015FC0C;
extern void *gEventTimer;

void func_801AE654(void) {
    func_801AE568();
    if (D_8015FC0C == 0) {
        *(s32 *)gEventTimer = *(s32 *)((u8 *)gEventTimer + 0x18);
    }
}
