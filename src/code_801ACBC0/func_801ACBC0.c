#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x18]; s32 unk1C; u16 unk20; } S;
extern S *D_800DB5D0;
void D_8000172C(void);
void func_8000DEA8(s32);
void func_8000BFFC(void);

void func_801ACBC0(void) {
    D_800DB5D0->unk1C -= 16.0;
    if (D_800DB5D0->unk1C <= 0) {
        D_800DB5D0->unk0 = D_8000172C;
        D_800DB5D0->unk20 |= 1;
    } else {
        func_8000DEA8(1);
        func_8000BFFC();
    }
}

