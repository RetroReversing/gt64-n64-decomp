#include "common.h"

extern u8 *D_800DB5D0;
extern void func_801B6924(void);

void func_801B69F4(void) {
    *(s16 *)(D_800DB5D0 + 0x22) = 0;
    func_801B6924();
}
