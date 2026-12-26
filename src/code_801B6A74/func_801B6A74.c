#include "common.h"

extern void *D_800DB5D0;
void func_801B6924(void);

void func_801B6A74(void) {
    *(s16 *)((u8 *)D_800DB5D0 + 0x22) = 3;
    func_801B6924();
}
