#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
void func_8000DEA8(s32);
void func_8000BFFC(void);
extern s16 D_80162D7A;
extern s16 D_80162D7C;
extern void (*D_80162D70)(void);
void func_8000D0B8(s32, s32, s32, s32);
void func_800017B4(s32, s32);
void func_80001854(void (*)(void), s32);
void func_801A3354(void);
void func_801A557C(void);
void func_801A61B8(void);

void func_801A54D8(void) {
    if (D_80162D7C == -D_80162D7A) {
        func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
        func_800017B4(0x6000, 0x6FFF);
        func_801A3354();
        func_80001854(func_801A557C, 0);
    } else if (D_80162D7C == D_80162D7A) {
        D_80162D70 = func_801A3354;
        func_800017B4(0x6000, 0x6FFF);
        *(void (**)(void))D_800DB5D0 = func_801A61B8;
    }
}

