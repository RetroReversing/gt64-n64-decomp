#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u16 D_800F1418[];
void func_80042480(s32, s32, s32);

void func_801A2668(s16 *a0, u8 n, u8 c) {
    u8 up;
    u8 down;
    s32 wrap;
    s32 hit;
    s32 max = n;

    if (n <= 0) {
        *a0 = 0;
        return;
    }
    if (n < 2) {
        up = n;
        down = 0;
        wrap = 0;
    } else {
        down = n;
        up = 0;
        wrap = 1;
    }
    hit = 0;
    if ((D_800F1418[c] & 0x800) || (D_800F1418[c] & 0x400)) {
        if (D_800F1418[c] & 0x400) {
            hit = 1;
            (*a0)++;
            if (max < *a0) {
                *a0 = up;
                hit = wrap;
            }
        } else {
            hit = 1;
            (*a0)--;
            if (*a0 < 0) {
                *a0 = down;
                hit = wrap;
            }
        }
    }
    if (hit) {
        func_80042480(4, 2, 0x80);
    }
}

