#include "common_local_source_395136992790.h"

extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
void func_801AB720(u8 *, s32);

void func_801ABA58(void) {
    D_800DB5D4 = *(u8 **)(D_800DB5D0 + 0xC);
    func_801AB720(*(u8 **)(D_800DB5D4 + 0x164) + 0x30, 0x40);
}
