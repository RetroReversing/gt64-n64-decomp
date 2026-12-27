#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad[0x140]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0xDC]; f32 unk124; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_801A6454(void);

void func_801A63EC(void) {
    D_800DB5D4 = D_800DB5D0->unkC;
    D_800DB5D0->unk124 = D_800DB5D4->unk140 + D_800DB5D0->unk40;
    func_801A6454();
    D_800DB5D0->unk0 = func_801A6454;
}

