#include "common.h"

extern void *D_800DB5D0;
void func_801B6394(void);

void func_801B6514(void) {
    *(s16 *)((u8 *)D_800DB5D0 + 0x22) = 3;
    func_801B6394();
}
