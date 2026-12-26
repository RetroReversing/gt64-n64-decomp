#include "common.h"

extern s16 D_8015FC0C;
extern void *D_800DB5D0;
void func_801B9C74(void);
void func_801B9C4C(void) {
    if (D_8015FC0C == 0) {
        *(void **)D_800DB5D0 = (void *)&func_801B9C74;
    }
}
