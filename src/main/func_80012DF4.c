#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_800015C0(void *, s32, s32);
void func_8002C998(s32);
void func_8003DCA8(void);
int sprintf(char *, const char *);
typedef struct { u8 b[0x14]; u16 h; } Blk16;
extern u8 *D_800DB5D0;
extern u8 D_8015FD98[];
extern u8 D_8015FDC8[];
extern void *D_801608E0;
extern u8 func_800135AC[];
extern u8 func_800220C0[];
extern u8 func_80022174[];
extern u8 func_80031BD4[];

void func_80012DF4(void) {
    *(s16 *)(D_800DB5D0 + 0x22) = 1;
    sprintf((char *)(D_800DB5D0 + 0x26), "MACHINE");
    func_800015C0(func_800135AC, (*(s32 *)(D_800DB5D0 + 0x10) & 0xF) + 0x10E0, 1);
    func_800015C0(func_80022174, 0x1400, 1);
    func_800015C0(func_800220C0, 0x1401, 1);
    *(Blk16 *)D_8015FDC8 = *(Blk16 *)D_8015FD98;
    D_801608E0 = D_800DB5D0;
    func_8003DCA8();
    func_8002C998(0);
    *(void **)D_800DB5D0 = func_80031BD4;
}

