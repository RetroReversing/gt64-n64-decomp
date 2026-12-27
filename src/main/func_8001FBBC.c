#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern s32 D_800DB5D4;
extern u16 D_8015FC32;
extern void func_8001FC68(void);
s16 func_80020140(s16 *, f64, f64);
void func_80025968(s32);
void func_80034A7C(void *);

void func_8001FBBC(void) {
    u8 *temp_s0;

    D_800DB5D4 = *(s32 *)(D_800DB5D0 + 0xC);
    temp_s0 = *(u8 **)(D_800DB5D0 + 0x120);
    func_80034A7C(temp_s0);
    *(s16 *)(temp_s0 + 0x54) = func_80020140((s16 *)(D_800DB5D0 + 0x134), *(f64 *)(temp_s0 + 0x8), *(f64 *)(temp_s0 + 0x18));
    func_80025968(*(s16 *)(temp_s0 + 0x54));
    *(s16 *)(D_800DB5D0 + 0x15C) = *(s16 *)(temp_s0 + 0x54);
    D_8015FC32 = 0xFFFF;
    *(s16 *)(D_800DB5D0 + 0x134) = 0;
    *(void **)D_800DB5D0 = func_8001FC68;
}
