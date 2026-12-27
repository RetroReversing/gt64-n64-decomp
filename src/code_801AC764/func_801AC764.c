#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0x20]; u16 unk20; u8 pad22[0x1E]; f64 unk40; u8 pad48[0x3A]; u8 unk82; u8 unk83; u8 unk84; u8 unk85; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0x3A]; u8 unk82; u8 unk83; u8 unk84; u8 unk85; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_8000DEA8(s32);
void func_8000BFFC(void);
void D_8000172C(void);

void func_801AC764(void) {
    D_800DB5D4 = D_800DB5D0->unkC;
    if (D_800DB5D4->unk20 & 1) {
        D_800DB5D0->unk0 = D_8000172C;
    } else {
        D_800DB5D0->unk40 = D_800DB5D4->unk40;
        func_8000DEA8(1);
        func_8000BFFC();
    }
}

