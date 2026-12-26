#include "common.h"

extern u8 *D_800DB5D0;
extern void func_801B6394(void);

void func_801B6494(void) {
    *(s16 *)(D_800DB5D0 + 0x22) = 0;
    func_801B6394();
}
