#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { s32 v[8]; } A801C1278;
typedef struct { s32 v[2]; } B801C1298;
typedef struct { s32 v[10]; } C801C12A0;
typedef struct { u8 pad0[0x120]; s16 unk120[20]; } S800DB5D0;
extern A801C1278 D_801C1278;
extern B801C1298 D_801C1298;
extern C801C12A0 D_801C12A0;
extern S800DB5D0 *D_800DB5D0;
extern char D_801CA46C[];
extern char D_801CA470[];
extern char D_801CA474[];
extern char D_801CA478[];
extern char D_801CA47C[];
extern char D_801CA4A8[];
void func_8000D018(s32, s32, s32, s32, s16, u16);

void func_801B1AB0(s32 arg0, s32 arg1) {
    A801C1278 a = D_801C1278;
    B801C1298 b = D_801C1298;
    s32 x = 0xA4;
    s32 n;
    s32 c;
    s32 y;
    s32 i;

    n = arg1 == 0 ? 3 : 4;
    c = arg0 == 0 ? 0xFF : 0x60;
    if (D_800DB5D0->unk120[0] != 0) {
        func_8000D018((s32) D_801CA46C, 0x104, 0xCA, 0xD, n, c);
        func_8000D018((s32) D_801CA470, 0xDC, 0xCA, 0xD, 2, c);
    } else {
        func_8000D018((s32) D_801CA474, 0x104, 0xCA, 0xD, 2, c);
        func_8000D018((s32) D_801CA478, 0xDC, 0xCA, 0xD, n, c);
    }
    c = arg0 == 1 ? 0xFF : 0x60;
    func_8000D018((s32) D_801CA47C, x, 0x3C, 0x10, 9, c);
    func_8000D018(b.v[D_800DB5D0->unk120[1]], 0x108, 0x3C, 0xD, n, c);
    y = 0x4A;
    for (i = 2; i < 10; i++) {
        c = arg0 == i ? 0xFF : 0x60;
        func_8000D018(a.v[i - 2], x, y, 0x10, 9, c);
        func_8000D018(a.v[D_800DB5D0->unk120[i]], 0x118, y, 0xD, n, c);
        y += 0xE;
    }
    y += 2;
    if (D_800DB5D0->unk120[17] == 0xA) {
        C801C12A0 d = D_801C12A0;

        c = arg0 == 0xA ? 0xFF : 0x60;
        func_8000D018((s32) D_801CA4A8, x, y, 0x10, 9, c);
        func_8000D018(d.v[D_800DB5D0->unk120[10]], 0xE0, y, 0xD, 2, c);
    }
}

