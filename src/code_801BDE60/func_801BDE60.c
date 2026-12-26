#include "common.h"

extern void func_801BDCC8(s32);
extern void func_801BDEC8(void);
extern void *D_800DB5D0;

void func_801BDE60(void) {
    func_801BDCC8(1);
    *(void **)D_800DB5D0 = func_801BDEC8;
}
