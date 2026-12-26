#include "common_local_source_395136992669.h"

extern void *D_800DB5D0;
void func_801C075C(void);
void func_801A63EC(void);
void func_8000E04C(void *);

void func_801A6B80(void) {
    *(s16 *)((u8 *)D_800DB5D0 + 0x120) = 2;
    *(s16 *)((u8 *)D_800DB5D0 + 0x122) = 0;
    func_8000E04C((void *)func_801C075C);
    *(u8 *)((u8 *)D_800DB5D0 + 0x84) = 0x80;
    *(s16 *)((u8 *)D_800DB5D0 + 0x76) = 0x77;
    *(u8 *)((u8 *)D_800DB5D0 + 0x118) = *(u8 *)((u8 *)D_800DB5D0 + 0x118) | 0x80;
    *(void (**)(void))D_800DB5D0 = func_801A63EC;
}
