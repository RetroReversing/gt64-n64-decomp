#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
extern u8 D_801C09BC[];
void func_8000E04C(void *);
void func_801A79F4(void);
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void func_801A7A5C(void) {
    void *temp_v1;

    func_8000E04C(D_801C09BC);
    M2C_FIELD(D_800DB5D0, s16 *, 0x122) = 7;
    M2C_FIELD(D_800DB5D0, f64 *, 0x48) = 136.0;
    M2C_FIELD(D_800DB5D0, u8 *, 0x84) = 0x80;
    M2C_FIELD(D_800DB5D0, s16 *, 0x76) = 0x7D;
    temp_v1 = D_800DB5D0;
    M2C_FIELD(temp_v1, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v1, u8 *, 0x118) | 0x80);
    M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801A79F4;
}
