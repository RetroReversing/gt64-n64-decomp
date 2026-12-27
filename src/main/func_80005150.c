#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
extern s16 D_800E892C;
extern u32 D_800F1330;
extern u16 D_8015FD1C;
extern char *D_80162D80;
extern char D_800AA3C0[];
extern char D_800AA3C4[];
extern char D_800AA3C8[];
extern char D_800AA3CC[];
extern char D_800AA3D0[];
extern char D_800AA3D4[];
s32 sprintf(char *, char *, void *);
void osSendMesg(void *, void *, s32);
void func_8000BFE8(void);
void func_800017B4(s32, s32);
void func_800052F8(void);

void func_80005150(void) {
    if (*(s32 *)((u8 *)D_800DB5D0 + 0x1C) != -1) {
        if (D_8015FD1C & 4) {
            sprintf(D_80162D80, D_800AA3C0, (u8 *)D_800DB5D0 + 0x1C);
        }
        if (D_8015FD1C & 0x100) {
            sprintf(D_80162D80 + 8, D_800AA3C4, (u8 *)D_800DB5D0 + 0x1C);
        }
        if (D_8015FD1C & 0x400) {
            sprintf(D_80162D80 + 0x10, D_800AA3C8, (u8 *)D_800DB5D0 + 0x1C);
        }
        if (D_8015FD1C & 8) {
            sprintf(D_80162D80 + 0x30, D_800AA3CC, (u8 *)D_800DB5D0 + 0x1C);
        } else if (D_8015FD1C & 0x200) {
            sprintf(D_80162D80 + 0x38, D_800AA3D0, (u8 *)D_800DB5D0 + 0x1C);
        } else if (D_8015FD1C & 0x800) {
            sprintf(D_80162D80 + 0x40, D_800AA3D4, (u8 *)D_800DB5D0 + 0x1C);
        }
        D_800E892C = 4;
        osSendMesg(&D_800F1330, &D_800E892C, 1);
        func_8000BFE8();
        func_800017B4(0x4000, 0x5FFF);
        *(void **)D_800DB5D0 = (void *)func_800052F8;
    }
}

