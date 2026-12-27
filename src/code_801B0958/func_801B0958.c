#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 D_80162D7C;
extern s16 D_80162D7A;
extern s32 D_8015FC40;
extern s32 * D_800DB5D0;
void func_801B0DB0(void);
void func_801B09C8(void);

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_801B0958(void) {
    D_80162D7C = 0;
    D_80162D7A = 1;
    func_800015C0(&func_801B0DB0, 0x4800, 1);
    D_8015FC40 += 0xFFF6D840;
    *D_800DB5D0 = &func_801B09C8;
}
