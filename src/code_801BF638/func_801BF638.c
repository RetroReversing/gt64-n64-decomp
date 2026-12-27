#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; s16 z; u16 w; u8 text[3][0x18]; } E;
extern u16 D_80093790;
void func_8000D018(void *, s32, s32, u16, s32, u16);

void func_801BF638(u16 a0, E *a1) {
    if (a0 != 0) {
        for (; a1->y != 0; a1++) {
            func_8000D018(a1->text[D_80093790], a1->x + 0x10, 0xE0 - a1->y, a1->w, a1->z, a0);
        }
    }
}

