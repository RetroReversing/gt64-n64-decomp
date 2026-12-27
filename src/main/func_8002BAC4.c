#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_8002B358(void);
void func_8002B634(void);
void func_80042480(s32, s32, s32);
extern void *D_800DB5D0;
extern s32 D_800DB5D4;
extern void func_8002BB3C(void);

void func_8002BAC4(void) {
    u8 *obj;
    u16 flags;
    obj = D_800DB5D0;
    D_800DB5D4 = *(s32 *)(obj + 0xC);
    flags = *(u16 *)(obj + 0x120);
    if ((flags & 0xF001) == 0xF001) {
        *(s32 *)(obj + 0x1C) = 0x4E20;
        func_80042480(4, 3, 0x80);
        *(void **)D_800DB5D0 = func_8002BB3C;
    }
    func_8002B634();
    func_8002B358();
}

