#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
void func_8000EBFC(void);
void func_8000EC60(void);

void func_8000EA98(void) {
    f32 temp_fv0;
    f32 temp_fv0_2;

    temp_fv0 = *(f32 *)((u8 *)D_800DB5D0 + 0x68);
    if ((*(f32 *)((u8 *)D_800DB5D0 + 0x68)) != 0.0f) {
        *(f64 *)((u8 *)D_800DB5D0 + 0x40) = *(f64 *)((u8 *)D_800DB5D0 + 0x40) + (f64) temp_fv0;
        func_8000EBFC();
    }
    temp_fv0_2 = *(f32 *)((u8 *)D_800DB5D0 + 0x6C);
    if ((*(f32 *)((u8 *)D_800DB5D0 + 0x6C)) != 0.0f) {
        *(f64 *)((u8 *)D_800DB5D0 + 0x48) = *(f64 *)((u8 *)D_800DB5D0 + 0x48) + (f64) temp_fv0_2;
        func_8000EC60();
    }
    *(s16 *)((u8 *)D_800DB5D0 + 0xC0) = (s16) (*(u8 *)((u8 *)D_800DB5D0 + 0x83) + *(u16 *)((u8 *)(*(void **)((u8 *)D_800DB5D0 + 0x88)) + 0xE));
    if (*(u8 *)((u8 *)D_800DB5D0 + 0x82) & 0x20) {
        *(s16 *)((u8 *)D_800DB5D0 + 0xC2) = 1;
        return;
    }
    *(s16 *)((u8 *)D_800DB5D0 + 0xC2) = 0;
}

