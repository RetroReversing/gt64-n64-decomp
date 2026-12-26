#include "common.h"

extern void *D_800DB5D0;
extern u8 D_801C13E8[];
void func_8000E04C(void *);
void func_801B2858(void);

void func_801B2810(void) {
    *(u16 *)((u8 *)D_800DB5D0 + 0x22) = 0xFFFF;
    func_8000E04C(D_801C13E8);
    *(void **)D_800DB5D0 = &func_801B2858;
}
