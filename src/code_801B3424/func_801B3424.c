#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
void func_801B2F94(void);
void func_801B3224(void);

void func_801B3424(void) {
    s16 *q = (s16 *)(D_800DB5D0 + 0x120);

    if (*q == 0) {
        *(s16 *)(D_800DB5D0 + 0x14C) = 8;
        *(void (**)(void))D_800DB5D0 = func_801B2F94;
    } else if (*q < 0) {
        switch (*q) {
        default:
            *(s16 *)(D_800DB5D0 + 0x14C) = 7;
            *(void (**)(void))D_800DB5D0 = func_801B2F94;
            break;
        case -1:
            *(s16 *)(D_800DB5D0 + 0x14C) = 3;
            *(void (**)(void))D_800DB5D0 = func_801B2F94;
            break;
        case -2:
            *(void (**)(void))D_800DB5D0 = func_801B3224;
            break;
        }
    }
}

