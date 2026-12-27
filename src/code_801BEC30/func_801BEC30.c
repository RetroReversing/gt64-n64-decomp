#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void *a; s16 b; s16 c; } E;
extern E D_80093850[];
extern u16 D_80093790;
extern u16 D_8015FD1C;
void func_8000CF80(void *, s32, s32, s32, s32);

void func_801BEC30(void) {
    s32 y = 0x34;

    if (D_8015FD1C & 4) {
        func_8000CF80(D_80093850[D_80093790 + 0xA2].a, D_80093850[D_80093790 + 0xA2].b, y, 8, 3);
        y = 0x3C;
    }
    if (D_8015FD1C & 0x100) {
        func_8000CF80(D_80093850[D_80093790 + 0xA5].a, D_80093850[D_80093790 + 0xA5].b, y, 8, 3);
        y += 8;
    }
    if (D_8015FD1C & 0x400) {
        func_8000CF80(D_80093850[D_80093790 + 0xA8].a, D_80093850[D_80093790 + 0xA8].b, y, 8, 3);
        y += 8;
    }
    if (D_8015FD1C & 8) {
        func_8000CF80(D_80093850[D_80093790 + 0xAB].a, D_80093850[D_80093790 + 0xAB].b, y, 8, 3);
    } else if (D_8015FD1C & 0x200) {
        func_8000CF80(D_80093850[D_80093790 + 0xAE].a, D_80093850[D_80093790 + 0xAE].b, y, 8, 3);
    } else if (D_8015FD1C & 0x800) {
        func_8000CF80(D_80093850[D_80093790 + 0xB1].a, D_80093850[D_80093790 + 0xB1].b, y, 8, 3);
    }
}

