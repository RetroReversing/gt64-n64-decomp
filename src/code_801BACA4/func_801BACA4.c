#include "common.h"

extern void *D_800DB5D0;
void func_801BA9FC(s32);
void func_801BAE10(void);
void func_801BACA4(void) {
    func_801BA9FC(5);
    *(void **)D_800DB5D0 = func_801BAE10;
}
