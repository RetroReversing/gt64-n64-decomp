#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad[0x120]; s16 unk120; u8 pad122[0x26]; s16 unk148; } S1;
typedef struct { u8 pad0[0xC]; S1 *unkC; u8 pad10[0x75]; u8 unk85; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_8000DEA8(s32);
void func_8000BFFC(void);

void func_801BF9B4(void) {
    S0 *p = D_800DB5D0;

    D_800DB5D4 = p->unkC;
    if (D_800DB5D4->unk120 != 0) {
        p->unk85 = 0x60;
    } else {
        p->unk85 = 0xFF;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}

