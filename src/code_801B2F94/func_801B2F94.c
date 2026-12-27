#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * D_800DB5D0;
void func_801B2FEC(void);

M2C_UNK func_8000D0B8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801B2E28();                            /* extern */

void func_801B2F94(void) {
    func_801B2E28();
    M2C_FIELD(D_800DB5D0, s16 *, 0x148) = 0xA;
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
    M2C_FIELD(D_800DB5D0, s32 *, 0) = &func_801B2FEC;
}
