#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Trip {
    s32 a;
    s32 b;
    s32 c;
} Trip;

extern Trip D_801C0590;
extern void *D_800DB5D0;
extern s16 D_80162CBE;
extern s32 D_80162D70;
extern s16 D_8015FD90[];
extern void func_801A5BC4(void);
extern void func_801A6118(void);
extern void func_801A47BC(void);

s32 func_801A27B8(s32);
void func_801A2610(s32, u8);
void func_801A2760(s32, s32);

void func_801A5C94(void) {
    s16 temp_v0;
    s32 temp_v0_2;
    Trip sp1C;

    sp1C = D_801C0590;
    func_801A2760((s32)&D_80162CBE, 3);
    temp_v0 = D_80162CBE;
    if (temp_v0 != 3) {
        func_801A2610((s32)(D_8015FD90 + temp_v0), ((u8 *)&sp1C)[temp_v0 * 4 + 3]);
    }
    temp_v0_2 = func_801A27B8(0);
    if (temp_v0_2 > 0) {
        if (D_80162CBE == 3) {
            D_80162D70 = (s32)func_801A5BC4;
            *(s32 *)D_800DB5D0 = (s32)func_801A6118;
            return;
        }
        D_80162CBE = 3;
        return;
    }
    if (temp_v0_2 < 0) {
        *(s16 *)((u8 *)D_800DB5D0 + 0x158) = 0x4600;
        *(s16 *)((u8 *)D_800DB5D0 + 0x15A) = 0x46FF;
        *(s32 *)D_800DB5D0 = (s32)func_801A47BC;
    }
}
