#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern u16 D_8015FD64;
extern u16 D_80160852;
f64 func_800245E0(s32);
void func_8000EB84(void);
void func_8002456C(s32);

void func_800246B4(void) {
    f64 v;
    f32 t1;

    D_800DB5D4 = *(u8 **)(D_800DB5D0 + 0xC);
    if (!(*(u16 *)(D_800DB5D0 + 0x22) & D_80160852)) {
        D_800DB5D0[0x82] |= 1;
        *(f32 *)(D_800DB5D0 + 0x64) = *(f32 *)(D_800DB5D4 + 0x64);
        *(f64 *)(D_800DB5D0 + 0x40) = (f64)((144.0f - (144.0f * (1.0f / (t1 = *(f32 *)(D_800DB5D0 + 0x58))))) - ((*(f32 *)(D_800DB5D0 + 0x64) / 90.0f) * 288.0f));
        v = func_800245E0(*(s32 *)(D_800DB5D4 + 0x120));
        *(f64 *)(D_800DB5D0 + 0x48) = v;
        func_8000EB84();
    } else {
        D_800DB5D0[0x82] &= 0xFFFE;
    }
    if (D_800DB5D0[0x83] != (&D_8015FD64)[0]) {
        D_800DB5D0[0x83] = (u8)D_8015FD64;
        func_8002456C(D_800DB5D0[0x83] * 2);
    }
}

