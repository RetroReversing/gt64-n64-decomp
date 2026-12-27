#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80026DEC();
s32 func_800276E4();
extern f64 D_800AB1D0;
extern f64 D_800AB1D8;
typedef struct {
    u8 pad0[0x22];
    u16 unk22;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x34];
    s32 unk34[9];
    u8 pad58[2];
    u16 unk5A;
} Rec_D_80162750;
typedef struct {
    u8 pad0[1];
    u8 unk1;
    u8 pad2[8];
    u16 unkA;
    u16 unkC;
    u16 unkE;
    s32 unk10;
    u8 pad14[0x40];
    f32 unk54;
} Rec_arg0;
extern Rec_D_800DB5D0 *D_800DB5D0;
extern Rec_D_80162750 *D_80162750;

s32 func_80029BBC(Rec_arg0 *arg0) {
    f64 temp_fv0;

    temp_fv0 = arg0->unk54;
    if (D_800AB1D0 < temp_fv0) {
        arg0->unk54 = temp_fv0 - D_800AB1D8;
    }
    func_80026DEC((void *) arg0, arg0->unkC);
    if (func_800276E4((void *) arg0) < 0) {
        arg0->unkA = 0xFFFF;
        arg0->unkC = 0;
        arg0->unk1 = 0;
        arg0->unk10 = D_80162750->unk34[D_800DB5D0->unk22];
        arg0->unkE = D_80162750->unk5A;
        return 1;
    }
    return 0;
}

