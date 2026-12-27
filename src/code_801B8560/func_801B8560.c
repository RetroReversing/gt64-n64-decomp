#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern s32 D_8015FD38;
extern s16 D_8015FD4C;
extern u16 D_80093790;
extern u8 D_801CAE80[];
extern u8 D_801CAE88[];
extern u8 D_801CAE98[];
extern u8 D_801CAEA4[];
extern u8 D_801CAEB8[];
extern u8 D_801CAEC0[];
void func_801B8678(void);
void func_80021A58(s32, void *);
void sprintf();

void func_801B8560(void) {
    func_80021A58(D_8015FD38, D_800DB5D0 + 0x120);
    switch (D_80093790) {
    case 0:
        sprintf(D_800DB5D0 + 0x130, D_801CAE80, D_8015FD4C + 1);
        sprintf(D_800DB5D0 + 0x160, D_801CAE88);
        break;
    case 1:
        sprintf(D_800DB5D0 + 0x130, D_801CAE98, D_8015FD4C + 1);
        sprintf(D_800DB5D0 + 0x160, D_801CAEA4);
        break;
    case 2:
        sprintf(D_800DB5D0 + 0x130, D_801CAEB8, D_8015FD4C + 1);
        sprintf(D_800DB5D0 + 0x160, D_801CAEC0);
        break;
    }
    *(void (**)(void))D_800DB5D0 = func_801B8678;
}

