#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 D_800DB3D8;
extern s32 * D_800DB5D0;
extern u8 D_8000172C[];

void func_800431F4(void); /* matched callee */
M2C_UNK func_80043238(s16);                         /* extern */

void func_801ABD9C(void) {
    D_800DB3D8 &= 0x7F;
    func_80043238((s16) D_800DB3D8);
    func_800431F4();
    *D_800DB5D0 = &D_8000172C;
}
