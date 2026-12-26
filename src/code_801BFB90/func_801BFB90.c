#include "common.h"

extern void *D_800DB5D0;
extern void func_801BFBB8(void);

void func_801BFB90(void) {
    *(s16 *)((u8 *)D_800DB5D0 + 0x120) = 1;
    *(void **)D_800DB5D0 = (void *)func_801BFBB8;
}
