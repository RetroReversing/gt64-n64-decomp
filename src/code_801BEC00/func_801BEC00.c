#include "common.h"

extern void func_801BEC18(void);
extern void **D_800DB5D0;

void func_801BEC00(void) {
    *D_800DB5D0 = &func_801BEC18;
}
