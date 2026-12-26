#include "common.h"

extern void *D_800DB5D0;
void func_801BA9FC(s32);
extern void func_801BAE10(void);

void func_801BAC3C(void) {
    func_801BA9FC(3);
    *(void **)D_800DB5D0 = func_801BAE10;
}
