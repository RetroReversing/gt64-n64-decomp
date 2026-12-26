#include "common.h"

extern void *D_800DB5D0;
void func_801BA9FC(s32);
extern void func_801BAE10(void);

void func_801BABD4(void) {
    func_801BA9FC(1);
    *(void **)D_800DB5D0 = func_801BAE10;
}
