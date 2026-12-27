#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
u8 *func_80001A24(s32, u8 *, s32);
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
} Rec_D_80160950;
extern s32 D_80161D50[];
extern Rec_D_80160950 D_80160950[];
extern s32 D_80161F50;
extern s32 D_80161F58;
extern s32 D_80161F5C;

void func_800258A0(s32 arg0) {
    s32 temp_a1;

    if (D_80160950[arg0].unk10 == 0) {
        
        D_80160950[arg0].unk8 = *(s32 *) ((s8 *) ((s8 *) D_80161F58 + arg0 * 8) + 4);
        if (D_80160950[arg0].unk8 != 0) {
            temp_a1 = D_80161D50[D_80161F50];
            D_80161F50 = (D_80161F50 + 1) & 0x7F;
            D_80160950[arg0].unk0 = temp_a1;
            D_80160950[arg0].unk4 = *(s32 *) (s8 *) ((s8 *) D_80161F58 + arg0 * 8);
            D_80160950[arg0].unkC = *(s32 *) (s8 *) ((s8 *) D_80161F58 + arg0 * 8) - D_80161F5C;
            func_80001A24(D_80160950[arg0].unk4, (u8 *) temp_a1, D_80160950[arg0].unk8);
            D_80160950[arg0].unk10++;
        }
    } else {
        D_80160950[arg0].unk10++;
    }
}

