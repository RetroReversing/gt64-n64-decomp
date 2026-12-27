#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct GtObj {
    void *unk0;
    u8 pad4[0x8];
    void *unkC;
    u8 pad10[0x30];
    f64 unk40;
    u8 pad48[0x2E];
    u16 unk76;
    u8 pad78[0xA0];
    u8 unk118;
    u8 pad119[0x7];
    void *unk120;
    f32 unk124;
} GtObj;

extern GtObj *D_800DB5D0;
extern void *D_800DB5D4;
extern u16 *D_801CB108;
extern u16 D_801C03A0[];
extern void func_8000E04C(void *arg0);
extern void func_801A65C0(void);

void func_801A64EC(void) {
    func_8000E04C(D_800DB5D0->unk120);
    D_800DB5D0->unk76 = *D_801CB108;
    D_801CB108 += 1;
    D_800DB5D0->unk118 = D_800DB5D0->unk118 | 0x80;
    if (*D_801CB108 == 0) {
        D_801CB108 = D_801C03A0;
    }
    D_800DB5D4 = D_800DB5D0->unkC;
    D_800DB5D0->unk124 = (f32)(*(f64 *)((u8 *)D_800DB5D4 + 0x140) + D_800DB5D0->unk40);
    D_800DB5D0->unk0 = (void *)func_801A65C0;
}
