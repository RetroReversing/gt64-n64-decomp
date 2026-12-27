#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x40];
    f64 unk40;
} Rec_D_800DB5D4;
typedef struct {
    u8 pad0[0xC];
    Rec_D_800DB5D4 *unkC;
    u8 pad10[0x30];
    f64 unk40;
    u8 pad48[0x2E];
    u16 unk76;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x10];
    u8 unk10[8];
    s32 unk18;
    u8 pad1C[4];
    f64 unk20;
} Rec_s0;
extern Rec_D_800DB5D0 *D_800DB5D0;
extern Rec_D_800DB5D4 *D_800DB5D4;
void func_8000CF80(void *arg0, s32 arg1, s32 arg2, u16 arg3, s16 arg4);
void func_8000DEA8(u8 arg0);
void func_8000BFFC(void);

void func_801BDEC8(void) {
    s32 t;
    Rec_s0 *s0;

    D_800DB5D4 = D_800DB5D0->unkC;
    s0 = (Rec_s0 *) ((u8 *) D_800DB5D0 + 0x120);
    t = (s32) D_800DB5D4->unk40;
    D_800DB5D0->unk40 = (f64) t + s0->unk20;
    func_8000CF80(s0, t + 0xA4, s0->unk18, 7, 3);
    func_8000CF80(s0->unk10, t + 0xF4, s0->unk18, 7, 3);
    if (D_800DB5D0->unk76 != 0xFFFF) {
        func_8000DEA8(1);
        func_8000BFFC();
    }
}
