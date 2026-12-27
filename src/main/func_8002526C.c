#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 D_800DB24D;
extern void *D_800DB5D0;
extern s16 D_800E884C;
extern u16 D_800E884E;
extern void func_8000172C(void);

void func_8002526C(void) {
    s16 temp_v0;

    temp_v0 = *(s16 *)((s8 *)D_800DB5D0 + 0x130);
    switch (temp_v0) {
    case 1:
        if (D_800E884C == 1) {
            s32 value = D_800E884E;
            if ((value == 1) || (value == 3)) {
                D_800DB24D |= 0x40;
            } else {
                D_800DB24D |= 0x20;
            }
        } else {
            D_800DB24D |= 0x20;
        }
        break;
    case 2:
        D_800DB24D |= 0x80;
        break;
    }
    *(void (**)(void))((s8 *)D_800DB5D0 + 0) = func_8000172C;
}

