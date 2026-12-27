#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0xC];
    struct Obj *unkC;
    u8 pad1[0x22 - 0x10];
    u16 unk22;
    u8 pad2[0x64 - 0x24];
    f32 unk64;
    u8 pad3[0x74 - 0x68];
    s16 unk74;
    s16 unk76;
    u8 pad4[0x108 - 0x78];
    s32 unk108;
    u8 pad5[0x118 - 0x10C];
    u8 unk118;
} Obj;

extern Obj *D_800DB5D0;
extern Obj *D_800DB5D4;
void func_8000DEA8(s32, Obj **, s16);
void func_8000BB70(u16, Obj **);

void func_801AD378(void) {
    s16 new74;

    D_800DB5D4 = D_800DB5D0->unkC;
    D_800DB5D0->unk64 = D_800DB5D4->unk64;
    D_800DB5D0->unk108 = D_800DB5D4->unk108;
    if (D_800DB5D0->unk74 != (new74 = D_800DB5D4->unk74)) {
        D_800DB5D0->unk74 = new74;
        D_800DB5D0->unk76 = 0;
        D_800DB5D0->unk118 |= 0x80;
    }
    if (D_800DB5D0->unk74 > 0) {
        func_8000DEA8(0, &D_800DB5D0, new74);
        func_8000BB70(D_800DB5D0->unk22, &D_800DB5D0);
    }
}
