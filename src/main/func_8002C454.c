#include "common.h"

s32 func_8002BD54();
extern void *D_800DB5D0;

void func_8002C454(void) {
    *(u16 *)((s8 *)D_800DB5D0 + 0x122) = 0xAA00;
    func_8002BD54();
}
