#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x164]; u8 *unk164; } S1;
typedef struct { u8 pad0[0xC]; S1 *unkC; u8 pad10[0x110]; s16 unk120; } S0;
typedef struct { void *a; s32 b; } E;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
extern u16 D_80093790;
extern E D_80094738[];
extern E D_80094750[];
void func_801AB720(void *, s32);
void func_8000CE80(void *, void *, s32, s32, s32, s32);
void func_8000DEA8(s32);
void func_8000BFFC(void);

void func_801ABC6C(void) {
    u8 *s;

    D_800DB5D4 = D_800DB5D0->unkC;
    s = D_800DB5D4->unk164 + 0x30;
    func_801AB720(s, 0x40);
    s += 0x80;
    func_8000CE80(D_80094738[D_80093790].a, s, 0x60, 3, 5, D_800DB5D0->unk120 == 0 ? 0xFF : 0x40);
    func_8000CE80(D_80094750[D_80093790].a, s + 0x40, 0x60, 3, 5, D_800DB5D0->unk120 ? 0xFF : 0x40);
    func_8000DEA8(1);
    func_8000BFFC();
}

