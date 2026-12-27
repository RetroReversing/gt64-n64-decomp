#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 D_801CB114;
extern void * D_800DB5D0;
void func_801CB114(void);
void func_801A2824(void);
void func_801AF684(void);

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000D104(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801A2668(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_801A27B8(M2C_UNK);                         /* extern */
M2C_UNK func_801AE568();                            /* extern */

void func_801AF5BC(void) {
    s32 temp_v0;

    func_801A2668(&func_801CB114, 4, 0);
    func_801AE568();
    temp_v0 = func_801A27B8(0);
    if ((temp_v0 > 0) || ((temp_v0 < 0) && (D_801CB114 == 3))) {
        if (D_801CB114 == 1) {
            M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x10;
            func_800015C0(&func_801A2824, 0x4FFF, 1);
        }
        func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(D_800DB5D0, s32 *, 0) = &func_801AF684;
        return;
    }
    if (temp_v0 < 0) {
        D_801CB114 = 3;
    }
}
