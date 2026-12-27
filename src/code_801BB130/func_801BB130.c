#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void *unk0; u8 pad4[0x11C]; s16 unk120[16]; s16 unk140; } S800DB5D0;
extern u16 D_8015FD08[];
extern s16 D_8015FC68[];
extern S800DB5D0 *D_800DB5D0;
extern u16 D_800E886E;
extern u16 D_800E886A;
void func_801BB314(void);

void func_801BB130(void) {
    s32 i;
    s32 j;
    s32 better;
    s32 place;
    s32 time;

    for (i = 0; i < 8; i++) {
        better = 0;
        place = 0;
        time = D_8015FD08[i];
        for (j = 0; j < 8; j++) {
            if (i != j) {
                if (time < D_8015FD08[j]) {
                    better++;
                    place++;
                } else if (time == D_8015FD08[j] && j < i) {
                    place++;
                }
            }
        }
        D_800DB5D0->unk120[i] = place;
        D_8015FC68[i] = better;
    }
    if (D_800E886E != 0xE9) {
        D_800DB5D0->unk140 = 0;
    } else if (D_800E886A < 6) {
        D_800DB5D0->unk140 = 0;
    } else {
        D_800DB5D0->unk140 = 2;
    }
    D_800DB5D0->unk0 = (void *) func_801BB314;
}

