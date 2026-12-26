#include "common_local_source_395136992724.h"

extern void *D_800DB5D0;
extern char D_801C0A6C[];
void func_8000E04C(void *arg0);
void func_801ACFCC(void);

void func_801A8780(void) {
    void *temp_v0;

    func_8000E04C(D_801C0A6C);
    *(s16 *)((s8 *)D_800DB5D0 + 0x76) = 0x7F;
    temp_v0 = D_800DB5D0;
    *(u8 *)((s8 *)temp_v0 + 0x118) = (u8)(*(u8 *)((s8 *)temp_v0 + 0x118) | 0x80);
    func_801ACFCC();
}
