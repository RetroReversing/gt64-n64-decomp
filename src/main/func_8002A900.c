#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
extern s16 D_8015FD50[];
extern u8 D_80162758[];
extern void func_800015C0(void *, void *, s32, s32);
extern void func_8002A59C(void *);
extern void func_8002A9B0(void);
extern void func_8002AA00(void);
extern void func_8002B438(void);

void func_8002A900(void) {
    s32 temp_a3;
    s16 temp_v1;

    temp_a3 = *(u16 *)((s8 *)D_800DB5D0 + 0x22) - 1;
    temp_v1 = D_8015FD50[temp_a3];
    if (temp_v1 & 0x7FFF) {
        func_800015C0(&func_8002B438, *(s8 **)((s8 *)D_800DB5D0 + 0x10) + 8, 1, temp_a3);
        *(void **)D_800DB5D0 = &func_8002A9B0;
    } else if (temp_v1 & 0x8000) {
        *(void **)((s8 *)D_800DB5D0) = &func_8002AA00;
    }
    func_8002A59C(&D_80162758[temp_a3 * 0xA8]);
}

