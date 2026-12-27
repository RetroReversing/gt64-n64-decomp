#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void *a; s16 b; s16 c; } E;
typedef struct S1 { u8 pad0[0x40]; f64 unk40; } S1;
typedef struct { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
extern E D_80093850[];
extern u16 D_80093790;
extern f64 D_801CB0E8, D_801CB0F0, D_801CB0F8;
void func_8000CF80(void *, s32, s32, s32, s32);

void func_801BE050(void) {
    f64 dx = 8.0;

    D_800DB5D4 = D_800DB5D0->unkC;
    D_800DB5D0->unk40 = D_800DB5D4->unk40;
    func_8000CF80(D_80093850[D_80093790 + 0x96].a, D_800DB5D0->unk40 + 24.0 + dx, 0x54, 0, 0);
    func_8000CF80(D_80093850[D_80093790 + 0x99].a, D_800DB5D0->unk40 + 24.0 + dx, 0x74, 0, 0);
    func_8000CF80(D_80093850[D_80093790 + 0x9C].a, D_800DB5D0->unk40 + 24.0 + dx, 0x94, 0, 0);
    func_8000CF80(D_80093850[D_80093790 + 0x9F].a, D_800DB5D0->unk40 + D_801CB0E8 + dx, 0x54, 0, 0);
    func_8000CF80(D_80093850[D_80093790 + 0x99].a, D_800DB5D0->unk40 + D_801CB0F0 + dx, 0x74, 0, 0);
    func_8000CF80(D_80093850[D_80093790 + 0x9C].a, D_800DB5D0->unk40 + D_801CB0F8 + dx, 0x94, 0, 0);
}

