#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct { f32 v[16]; } Tbl801C16D4;
extern Tbl801C16D4 D_801C16D4;
extern Tbl801C16D4 D_801C1714;
extern s32 D_801C1670[];
extern u16 D_800E8868;
extern s32 D_8015FC48[];
extern u16 D_800E8858[];
extern s16 D_8015FC3A;
extern u16 D_8015FD64;
extern f32 D_800919D4[];
extern f32 D_80091A48[];
extern s32 D_800E8830;
u32 guRandom(void);

void func_801B8A08(void) {
    Tbl801C16D4 a = D_801C16D4;
    Tbl801C16D4 b = D_801C1714;
    f64 k = 0.96;
    s32 i;
    f32 r;
    s32 v;
    s32 x;

    for (i = 1; i < 8; i++) {
        x = D_801C1670[D_800E8868];

        v = guRandom() + D_800E8830;
        if (D_8015FD64 != 7) {
            r = a.v[v & 0xF];
        }
 else {
            r = b.v[v & 0xF];
        }
        r *= D_80091A48[D_8015FC3A];
        if (r != 0.0f) {
            r *= D_800919D4[D_800E8858[i]];
            if (D_8015FD64 == 7) {
                r *= k;
            }
            v %= 1000;
            D_8015FC48[i] = (s32) ((f32) x * (1.0 - r)) + x + v;
        }
 else {
            D_8015FC48[i] = -1;
        }
    }
}

