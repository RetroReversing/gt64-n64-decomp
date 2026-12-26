#include "common_local_source_395136992613.h"

extern s32 *D_800DB5D0;
void func_80020104(void);
extern void func_80020104(void);

void func_801A4360(void) {
    *(s32 *)((u8 *)D_800DB5D0 + 0x1C) = *(s32 *)((u8 *)D_800DB5D0 + 0x1C) - 1;
    if (*(s32 *)((u8 *)D_800DB5D0 + 0x1C) < 0) {
        *D_800DB5D0 = *(s32 *)((u8 *)D_800DB5D0 + 0x18);
    }
}
