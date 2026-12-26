#include "common.h"

extern void (**D_800DB5D0)(void);
extern void func_8000172C(void);

void func_801ADDD0(void) {
    *D_800DB5D0 = &func_8000172C;
}
