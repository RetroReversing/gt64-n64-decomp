#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 func_800363FC(f32);
void func_8000BB70();
void func_8000DEA8(u8);
f32 func_800363B0(f32, f32);
void func_80036404(void);
void func_8003654C(void);
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;

void func_80036A08(void) {
    void *temp_v1;

    D_800DB5D4 = *(void **)((u8 *)D_800DB5D0 + 0xC);
    temp_v1 = D_800DB5D0 + 0x120;
    if (!(*(u8 *)((u8 *)D_800DB5D4 + 0x119) & 0x30)) {
        *(f32 *)((u8 *)temp_v1 + 0x18) = func_800363FC(*(f32 *)((u8 *)D_800DB5D4 + 0x150));
        *(f32 *)((u8 *)temp_v1 + 0x14) = func_800363B0(*(f32 *)((u8 *)temp_v1 + 0x14), *(f32 *)((u8 *)D_800DB5D4 + 0x154));
        func_80036404();
        func_8003654C();
        if (*(s32 *)((u8 *)D_800DB5D4 + 0x170) & 0x40) {
            func_8000DEA8(0);
            func_8000BB70(((u16)(~*(u16 *)((u8 *)D_800DB5D4 + 0x22))) & 3);
        } else {
            func_8000DEA8(0);
            func_8000BB70(3);
        }
    }
}


