#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad[0x140]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0xDC]; f32 unk124; u8 pad128[4]; u16 unk12C; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_801A85E0(void);

void func_801A8584(void) {
    D_800DB5D4 = D_800DB5D0->unkC;
    D_800DB5D0->unk124 = D_800DB5D4->unk140 + D_800DB5D0->unk40;
    D_800DB5D0->unk12C = 0xFFFF;
    D_800DB5D0->unk0 = func_801A85E0;
}

