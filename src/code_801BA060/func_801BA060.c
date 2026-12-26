#include "common.h"

extern void *D_800DB5D0;
extern s16 D_8015FC68;
extern char D_801BA0AC[];

void func_801BA060(void) {
    if (D_8015FC68 < 4) {
        *(s16 *)((s8 *)D_800DB5D0 + 0x120) = 0;
    } else {
        *(s16 *)((s8 *)D_800DB5D0 + 0x120) = 3;
    }
    *(char **)D_800DB5D0 = D_801BA0AC;
}
