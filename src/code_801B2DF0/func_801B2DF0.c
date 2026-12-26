#include "common.h"

extern s16 D_800E884C;
extern void func_8000DEA8(s32);
extern void func_8000BFFC(void);

void func_801B2DF0(void) {
    if (D_800E884C == 4) {
        func_8000DEA8(1);
        func_8000BFFC();
    }
}
