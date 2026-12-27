#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u16 D_800F1410;
extern void * D_800DB5D0;
extern u8 D_80162CA0[];
void func_801A9DB8(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK func_80042480(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_801A9A84();                            /* extern */

void func_801A9E78(void) {
    if (D_800F1410 & 0x4000) {
        M2C_FIELD((void *)D_80162CA0, s16 *, 0x18) = (s16) (M2C_FIELD((void *)D_80162CA0, s16 *, 0x18) & 0xFFFE);
        M2C_FIELD(D_800DB5D0, s16 *, 0x160) = 1;
        M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801A9DB8;
        func_80042480(4, 0, 0x80);
    }
    func_801A9A84();
}
