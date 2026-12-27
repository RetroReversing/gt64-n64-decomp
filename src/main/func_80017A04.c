#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
struct Obj { void *f0; void *f4; void *f8; void *fC; };
extern struct Obj *D_800DB5D0;
extern void *D_800DB5D4;
extern float D_801626F4;
extern void func_80017A9C(void);
extern void func_80028A2C(void);
void func_800166EC(void);
void func_80016750(void);

void func_80017A04(void) {
    D_800DB5D4 = D_800DB5D0->fC;
    *(s32 *)((char *)D_800DB5D4 + 0x18) = *(s32 *)D_800DB5D4;
    *(void (**)(void))((char *)D_800DB5D4 + 0x14) = func_80028A2C;
    *(u16 *)((char *)D_800DB5D4 + 0x20) |= 0x8000;
    func_800166EC();
    D_801626F4 = 40.0f;
    *(s32 *)((char *)D_800DB5D0 + 0x1C) = 0;
    *(void (**)(void))D_800DB5D0 = func_80017A9C;
    func_80016750();
}

