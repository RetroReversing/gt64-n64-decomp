#include "common.h"

extern void func_8000172C(void);
extern void **D_800DB5D0;

void func_801ADDE8(void) {
    *D_800DB5D0 = &func_8000172C;
}
