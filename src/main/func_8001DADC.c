#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define FIELD(ptr, type, off) (*(type *)((u8 *)(ptr) + (off)))

extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern void func_8001DB50(void);

void func_8001DADC(void) {
    FIELD(D_800DB5D0, s32, 0x1C) -= 1;
    if (FIELD(D_800DB5D0, s32, 0x1C) < 0) {
        D_800DB5D4 = FIELD(FIELD(D_800DB5D0, void *, 0xC), void *, 0xC);
        FIELD(D_800DB5D4, u8, 0x122) |= FIELD(D_800DB5D0, u16, 0x22);
        *(void (**)(void))D_800DB5D0 = func_8001DB50;
    }
}

