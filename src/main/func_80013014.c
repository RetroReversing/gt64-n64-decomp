#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { char b[20]; s16 h; } Blk;
void sprintf(char *, const char *);
s32 func_800015C0(void *, s32, s32);
void func_8002C998(s32);
void func_8003DCA8(void);
void func_80013898(void);
void func_80031BD4(void);
extern u8 *D_800DB5D0;
extern char D_8015FDAE[];
extern char D_8015FDDE[];
extern void *D_801608E4;
extern char D_800AA734[];

void func_80013014(void)
{
    *(s16 *)(D_800DB5D0 + 0x22) = 2;
    sprintf(D_800DB5D0 + 0x26, D_800AA734);
    func_800015C0(&func_80013898, (*(s32 *)(D_800DB5D0 + 0x10) & 0xF) + 0x10E0, 1);
    *(Blk *)D_8015FDDE = *(Blk *)D_8015FDAE;
    D_801608E4 = D_800DB5D0;
    func_8003DCA8();
    func_8002C998(1);
    *(void **)D_800DB5D0 = (void *)func_80031BD4;
}

