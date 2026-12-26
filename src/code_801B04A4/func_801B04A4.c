#include "common.h"

#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 D_8015FC40;
extern s32 * D_800DB5D0;
void func_801B04D8(void);
void func_801B04A4(void) {
    D_8015FC40 += 0xFFF6D840;
    *D_800DB5D0 = &func_801B04D8;
}
