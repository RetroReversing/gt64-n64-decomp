#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
void func_8000DEA8(s32);
void func_8000BFFC(void);
extern s32 D_8015FD30;
extern u16 D_80093790;
extern s16 D_8015FD48;
void func_80021A58(s32, void *);
void func_80048D54(void *, void *, ...);
extern u8 D_801CADE4[];
extern u8 D_801CADEC[];
extern u8 D_801CADFC[];
extern u8 D_801CAE08[];
extern u8 D_801CAE18[];
extern u8 D_801CAE20[];
void func_801B8678(void);

void func_801B8330(void) {
    func_80021A58(D_8015FD30, D_800DB5D0 + 0x120);
    switch (D_80093790) {
    case 0:
        func_80048D54(D_800DB5D0 + 0x130, D_801CADE4, D_8015FD48 + 1);
        func_80048D54(D_800DB5D0 + 0x160, D_801CADEC);
        break;
    case 1:
        func_80048D54(D_800DB5D0 + 0x130, D_801CADFC, D_8015FD48 + 1);
        func_80048D54(D_800DB5D0 + 0x160, D_801CAE08);
        break;
    case 2:
        func_80048D54(D_800DB5D0 + 0x130, D_801CAE18, D_8015FD48 + 1);
        func_80048D54(D_800DB5D0 + 0x160, D_801CAE20);
        break;
    }
    *(void (**)(void))D_800DB5D0 = func_801B8678;
}

