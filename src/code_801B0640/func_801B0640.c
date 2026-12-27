#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 D_800F1410;
extern void * D_800DB5D0;
void func_801CB11A(void);
void func_801B06A4(void);

M2C_UNK func_801A2668(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_801AE568();                            /* extern */

void func_801B0640(void) {
    func_801A2668(&func_801CB11A, 2, 0);
    func_801AE568();
    if (D_800F1410 & 0x8000) {
        M2C_FIELD(D_800DB5D0, s16 *, 0x128) = 0;
        M2C_FIELD(D_800DB5D0, s32 *, 0) = &func_801B06A4;
    }
}
