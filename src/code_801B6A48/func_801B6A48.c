#include "common.h"

extern void *D_800DB5D0;
void func_801B6924(void);

void func_801B6A48(void) {
    *(s16 *)((s8 *)D_800DB5D0 + 0x22) = 2;
    func_801B6924();
}
