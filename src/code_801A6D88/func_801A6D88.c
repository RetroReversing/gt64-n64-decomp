#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad[0x120]; void *unk120; } Obj;
extern u8 *D_800DB5D0;
extern u8 D_801C0630[];
extern u8 D_801C0644[];
extern u8 D_801C0658[];
Obj *func_800015C0(void (*)(void), s32, s32);
void func_801A64EC(void);

void func_801A6D88(void) {
    func_800015C0(func_801A64EC, 0x4010, 1)->unk120 = D_801C0630;
    func_800015C0(func_801A64EC, 0x4011, 1)->unk120 = D_801C0644;
    func_800015C0(func_801A64EC, 0x4012, 1)->unk120 = D_801C0658;
    D_800DB5D0[0x150] = 0;
}

