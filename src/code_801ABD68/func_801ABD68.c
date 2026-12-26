#include "common.h"

extern void *D_800DB5D0;
void func_80043114(void);
void func_801ABD9C(void);

void func_801ABD68(void) {
    func_80043114();
    *(void **)D_800DB5D0 = (void *)func_801ABD9C;
}
