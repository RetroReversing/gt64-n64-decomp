#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u16 v; } S2;
typedef struct { u16 v[10]; } S20;
typedef struct {
    u8 pad0[0x22]; u16 unk22;
    u8 pad24[0x1C]; f64 unk40;
    u8 pad48[0xD8]; s16 unk120[16];
    s16 unk140; s16 unk142;
} S800DB5D0;
extern u16 D_801C11C8;
extern u16 D_801C11CC;
extern u16 D_801C11D0;
extern u16 D_801C11D4;
extern S20 D_801C11D8;
extern s32 D_801C11A0[];
extern S800DB5D0 *D_800DB5D0;
void func_801B0CA4(s32 x, s32 n, s32 sel, s32 y, s32 z, u16 c);
void func_8000CE80(void *, s32, s32, s32, s32, u16);

void func_801B1110(s32 arg0, s32 arg1, s32 arg2) {
    S2 a = *(S2 *) &D_801C11C8;
    S2 b = *(S2 *) &D_801C11CC;
    S2 c = *(S2 *) &D_801C11D0;
    S2 d = *(S2 *) &D_801C11D4;
    S20 e = D_801C11D8;
    s32 y;
    s32 x;
    s32 left;
    s32 font;
    s32 color;
    s32 i;

    y = D_800DB5D0->unk142 != 9 ? 0x3E : 0x36;
    x = (s32) (D_800DB5D0->unk40 + 21.0 + 16.0);
    left = D_800DB5D0->unk22 == 1 ? x : x + 8;
    color = arg2;
    if (D_800DB5D0->unk140 == 0) {
        color = arg1;
    }
    func_8000CE80(&a, left, y, 0xD, font = (s16) (arg0 + 3), color);
    y += 0x10;
    color = arg2;
    if (D_800DB5D0->unk140 == 1) {
        color = arg1;
    }
    func_8000CE80(&b, left, y, 0xD, font, color);
    y += 0x10;
    color = arg2;
    if (D_800DB5D0->unk140 == 2) {
        color = arg1;
    }
    if (D_800DB5D0->unk120[1] == 0) {
        func_8000CE80(&c, x - 8, y, 0xD, font, color);
        func_8000CE80(&d, x + 0x18, y, 0xD, 2, color);
    } else {
        func_8000CE80(&c, x - 8, y, 0xD, 2, color);
        func_8000CE80(&d, x + 0x18, y, 0xD, font, color);
    }
    y += 0x10;
    for (i = 1; i < 9; i++) {
        if (i + 2 == D_800DB5D0->unk140) {
            func_801B0CA4(arg0, D_801C11A0[i], D_800DB5D0->unk120[i], x, y, arg1);
        } else {
            func_801B0CA4(arg0, D_801C11A0[i], D_800DB5D0->unk120[i], x, y, arg2);
        }
        y += 0x10;
    }
    if (D_800DB5D0->unk142 == 9) {
        color = arg2;
    if (D_800DB5D0->unk140 == 0xA) {
        color = arg1;
    }
        func_8000CE80(&e.v[D_800DB5D0->unk120[10]], (s32) (D_800DB5D0->unk40 + 24.0), y + 4, 0xD, 2, color);
    }
}

