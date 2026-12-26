#include "common.h"

extern s16 D_8015FC0C;
extern void *D_800DB5D0;
extern void func_801B437C(void);

void func_801B4354(void) {
    if (D_8015FC0C == 0) {
        *(void **)D_800DB5D0 = func_801B437C;
    }
}
