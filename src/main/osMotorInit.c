#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 _MakeMotorData();
s32 __osContRamRead();
s32 __osContRamWrite();
extern char D_8019FB90[];
extern char D_8019FC90[];
extern char D_8019FD90[];
extern char D_8019FDB0[];

s32 osMotorInit(s32 arg0, void *arg1, s32 arg2) {
    s32 i;
    s32 sp40;
    u8 sp20[0x20];

    *(s32 *)((u8 *)arg1 + 4) = arg0;
    *(volatile s32 *)((u8 *)arg1 + 8) = arg2;
    *(s32 *)((u8 *)arg1 + 0) = 0;
    *(u8 *)((u8 *)arg1 + 0x65) = 0x80;
    for (i = 0; i < 0x20; i++) {
        sp20[i] = 0x80;
    }
    sp40 = __osContRamWrite(arg0, arg2, 0x400, sp20, 0);
    if (sp40 == 2) {
        sp40 = __osContRamWrite(arg0, arg2, 0x400, sp20, 0);
    }
    if (sp40 != 0) {
        return sp40;
    }
    sp40 = __osContRamRead(arg0, arg2, 0x400, sp20);
    if (sp40 == 2) {
        sp40 = 4;
    }
    if (sp40 != 0) {
        return sp40;
    }
    if (sp20[0x1F] != 0x80) {
        return 0xB;
    }
    for (i = 0; i < 0x20; i++) {
        D_8019FDB0[i] = 1;
        D_8019FD90[i] = 0;
    }
    _MakeMotorData(arg2, 0x600, D_8019FDB0, (arg2 << 6) + D_8019FC90);
    _MakeMotorData(arg2, 0x600, D_8019FD90, (arg2 << 6) + D_8019FB90);
    return 0;
}
