#include "common_local_source_395136992710.h"

extern void *D_800DB5D0;
extern u8 D_801C091C[];

void func_8000E04C(void *arg0);
void func_801A7F80(void);

void func_801A803C(void) {
    void *temp_v0;

    func_8000E04C(D_801C091C);
    *(s16 *)((s8 *)D_800DB5D0 + 0x76) = 0x7F;
    temp_v0 = D_800DB5D0;
    *(u8 *)((s8 *)temp_v0 + 0x118) = (u8)(*(u8 *)((s8 *)temp_v0 + 0x118) | 0x80);
    func_801A7F80();
}
