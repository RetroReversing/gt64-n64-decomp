#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_800047AC(void);
s32 func_80002518(void);
void func_800047EC(void);
void func_80004874(void);
extern u8 D_800DB24D;
extern void (**D_800DB5D0)(void);
extern s8 D_800E8835;
extern u8 D_800E8838;
extern s16 D_8015FC30;

void func_800046C4(void) {
    s32 temp_a0;

    if (D_800E8835 == -5) {
        D_800E8835 = 0;
        *D_800DB5D0 = func_800047EC;
    } else if (D_800E8835 == -0x32) {
        D_800E8835 = 0;
        *D_800DB5D0 = func_80004874;
    } else if ((D_800DB24D & 0xC) != 0xC) {
        D_800DB24D = (u8)func_80002518();
        temp_a0 = (D_800DB24D &= (D_800E8838 & D_8015FC30));
        if (temp_a0 != 0) {
            if (temp_a0 == 3) {
                D_800DB24D = 1;
            }
            *D_800DB5D0 = func_800047AC;
            func_800047AC();
        }
    }
}

