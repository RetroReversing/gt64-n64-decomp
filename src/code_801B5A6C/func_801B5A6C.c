#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { s16 a[8]; } T;
typedef struct { s32 a, b, c, d; } W;
typedef struct S1 { u8 pad[0x14C]; s16 unk14C; } S1;
extern u8 *D_800DB5D0;
extern S1 *D_800DB5D4;
extern W D_801C14E4;
extern u8 D_801C14D0[];
void func_8000E04C(void *);
void func_801B5B40(void);

void func_801B5A6C(void) {
    W v = D_801C14E4;

    D_800DB5D4 = *(S1 **)(D_800DB5D0 + 0xC);
    func_8000E04C(D_801C14D0);
    *(u16 *)(D_800DB5D0 + 0x76) = 0x12F;
    D_800DB5D0[0x118] |= 0x80;
    *(f64 *)(D_800DB5D0 + 0x48) = ((s16 *)&v)[D_800DB5D4->unk14C];
    *(void (**)(void))D_800DB5D0 = func_801B5B40;
}

