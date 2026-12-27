#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 D_8015FD18;
extern u16 D_800E886A;
extern u8 D_8015FCC8[][8];
extern u32 D_8015FC48[];
extern s16 D_8015FC68[];
extern u32 D_801CB450;
extern void **D_800DB5D0;
void func_800421E4(s32);
void func_800422F8(s32);
void func_801B957C(void);
void func_801B9BBC(void);

void func_801B9904(void) {
    s32 i;
    s32 j;
    s32 count;
    s32 last;
    u32 time;

    func_800421E4(4);
    func_800422F8(1);
    if (D_8015FD18 == 0x40) {
        func_801B957C();
    }
    last = D_800E886A - 1;
    for (i = 0; i < 8; i++) {
        time = D_8015FC48[i];
        count = D_8015FC68[i];
        if (count < 0) {
            count = 0;
            for (j = 0; j < 8; j++) {
                if (i != j) {
                    if (D_8015FC48[j] < time) {
                        count++;
                    } else if (time == D_8015FC48[j] && D_8015FC68[j] > 0) {
                        count++;
                    }
                }
            }
            D_8015FCC8[i][last] = count;
            D_8015FC68[i] = count;
        } else {
            for (j = 0; j < 8; j++) {
                if (j != i && D_8015FC68[j] == count) {
                    if (D_8015FC48[j] < D_8015FC48[i] || (D_8015FC48[i] == D_8015FC48[j] && j < i)) {
                        count++;
                    }
                }
            }
            D_8015FCC8[i][last] = count;
            D_8015FC68[i] = count;
        }
        if (count == 0) {
            D_801CB450 = time;
        }
    }
    *D_800DB5D0 = (void *) func_801B9BBC;
}

