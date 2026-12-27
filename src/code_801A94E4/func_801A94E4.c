#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * D_800DB5D0;
extern void * D_800DB5D4;
extern s16 D_80162CB4;
extern u8 D_8008E7D0[];

M2C_UNK func_8000B8F0(M2C_UNK);                     /* extern */

void func_801A94E4(void) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = D_800DB5D0;
    D_800DB5D4 = M2C_FIELD(temp_v0, M2C_UNK **, 0xC);
    M2C_FIELD(temp_v0, s16 *, 0x74) = (s16) (D_80162CB4 + 1);
    if (M2C_FIELD(D_800DB5D4, s16 *, 0x160) == 3) {
        func_8000B8F0(&D_8008E7D0);
        temp_v0_2 = D_800DB5D0;
        M2C_FIELD(temp_v0_2, f32 *, 0x64) = (f32) ((f64) M2C_FIELD(temp_v0_2, f32 *, 0x64) + 0.5);
    }
}
