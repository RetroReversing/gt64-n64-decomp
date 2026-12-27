#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80013308 (98% similar) by autopilot */
/* adapted from similar verified C in func_80013014 (matched), with its names changed by decompdecomp */
typedef struct { char b[20]; s16 h; } Blk;
void sprintf(char *, const char *);
s32 func_800015C0(void *, s32, s32);
void func_8002C998(s32);
void func_8003DCA8(void);
void func_80013730(void);
void func_80031BD4(void);
extern u8 *D_800DB5D0;
extern char D_8015FD98[];
extern char D_8015FDC8[];
extern void *D_801608E0;
extern char D_800AA728[];

void func_80012F18(void)
{
    *(s16 *)(D_800DB5D0 + 0x22) = 1;
    sprintf(D_800DB5D0 + 0x26, D_800AA728);
    func_800015C0(&func_80013730, (*(s32 *)(D_800DB5D0 + 0x10) & 0xF) + 0x10E0, 1);
    *(Blk *)D_8015FDC8 = *(Blk *)D_8015FD98;
    D_801608E0 = D_800DB5D0;
    func_8003DCA8();
    func_8002C998(0);
    *(void **)D_800DB5D0 = (void *)func_80031BD4;
}

