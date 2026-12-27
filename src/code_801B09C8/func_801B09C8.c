#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 D_80162D7C;
extern u8 D_800DB5D0[];
void func_801B04D8(void);
void func_801B09C8(void) {
    if (D_80162D7C == -1) {
        D_80162D7C = 0;
        *(*(void (***)(void))D_800DB5D0) = (void (*)(void))func_801B04D8;
    }
}
