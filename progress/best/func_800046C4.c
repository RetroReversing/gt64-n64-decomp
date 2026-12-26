void func_800047AC(void);
s32 func_80002518();
void func_800047EC();
void func_80004874();
extern u8 D_800DB24D;
extern void (**D_800DB5D0)();
extern s8 D_800E8835;
extern u8 D_800E8838;
extern s16 D_8015FC30;

void func_800046C4(void) {
    s32 temp_a0;
    u8 temp_t6;
    u8 temp_v0;

    if (D_800E8835 == -5) {
        D_800E8835 = 0;
        *D_800DB5D0 = func_800047EC;
    } else if (D_800E8835 == -0x32) {
        D_800E8835 = 0;
        *D_800DB5D0 = func_80004874;
    } else if ((D_800DB24D & 0xC) != 0xC) {
        temp_v0 = func_80002518();
        D_800DB24D = temp_v0;
        temp_t6 = temp_v0 & D_800E8838 & D_8015FC30;
        temp_a0 = temp_t6 & 0xFF;
        D_800DB24D = temp_t6;
        if (temp_a0 != 0) {
            if (temp_a0 == 3) {
                D_800DB24D = 1;
            }
            *D_800DB5D0 = func_800047AC;
            func_800047AC();
        }
    }
}
