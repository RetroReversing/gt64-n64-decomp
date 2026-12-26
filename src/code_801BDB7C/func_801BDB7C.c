#include "common.h"

extern void *D_800DB5D0;
void func_801BD9E8(s32);
extern void func_801BDBE4(void);

void func_801BDB7C(void) {
    func_801BD9E8(1);
    *(void **)D_800DB5D0 = func_801BDBE4;
}
