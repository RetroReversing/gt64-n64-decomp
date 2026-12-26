#include "common.h"

extern void (**D_800DB5D0)(void);
extern void func_801BEC30(void);

void func_801BEC18(void) {
    *D_800DB5D0 = &func_801BEC30;
}
