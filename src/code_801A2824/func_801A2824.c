#include "common_local_source_395136992579.h"

extern u8 *D_800DB5D0;
void func_801A284C(void);

void func_801A2824(void) {
    *(s32 *)(D_800DB5D0 + 0x1C) = 0xFF;
    *(void (**)(void))D_800DB5D0 = func_801A284C;
}
