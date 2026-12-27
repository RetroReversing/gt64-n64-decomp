#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_80015C50(void);
void func_8000CD84(void *a, s32 b, s32 c, s32 d, s32 e);
void func_80014D78(s32 a);
extern u16 D_80093790;
extern u8 D_80093850[];
extern u8 *D_800DB5D0;
extern s16 D_8015FC34;

void func_80019990(void) {
    u8 *temp_v0;

    func_80015C50();
    temp_v0 = D_80093850 + D_80093790 * 8;
    func_8000CD84(*(void **)(temp_v0 + 0xA38), *(s16 *)(temp_v0 + 0xA3C), (s32)(*(f32 *)(D_800DB5D0 + 0x12C) + 32.0f), 0, 0);
    switch (D_80093790) {
    case 0:
        func_8000CD84(D_800DB5D0 + 0x138, 0x40, (s32)(*(f32 *)(D_800DB5D0 + 0x12C) + 24.0f), 7, 3);
        break;
    case 1:
        func_8000CD84(D_800DB5D0 + 0x138, 0x45, (s32)(*(f32 *)(D_800DB5D0 + 0x12C) + 24.0f), 7, 3);
        break;
    case 2:
        func_8000CD84(D_800DB5D0 + 0x138, 0x4A, (s32)(*(f32 *)(D_800DB5D0 + 0x12C) + 24.0f), 7, 3);
        break;
    }
    func_80014D78(D_8015FC34);
}

