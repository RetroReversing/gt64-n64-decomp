#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void *a; s16 b; s16 c; } E;
typedef struct { void (*unk0)(void); u8 pad4[0x14]; void (*unk18)(void); u8 pad1C[0x10C]; s16 unk128; } S0;
extern S0 *D_800DB5D0;
extern E D_80093850[];
extern u16 D_80093790;
extern u16 D_800F1410;
void func_801AE568(void);
void func_801A2520(void *, s32, s32);
void func_8000CF80(void *, s32, s32, s32, s32);
void func_8000CD84(void *, s32, s32, s32, s32);
void func_8000D104(s32, s32, s32, s32);
void func_80042480(s32, s32, s32);
void func_8000DEA8(s32);
void func_801AF3B0(void);
void func_801AF3F4(void);

void func_801AF1A4(void) {
    func_801AE568();
    func_801A2520(&D_800DB5D0->unk128, 1, 0);
    func_8000CF80(D_80093850[D_80093790 + 0x78].a, D_80093850[D_80093790 + 0x78].b, D_80093850[D_80093790 + 0x78].c, 4, 4);
    if (D_800DB5D0->unk128 != 0) {
    func_8000CD84(D_80093850[D_80093790 + 0x7E].a, D_80093850[D_80093790 + 0x7E].b, D_80093850[D_80093790 + 0x7E].c, 9, 7);
    func_8000CD84(D_80093850[D_80093790 + 0x87].a, D_80093850[D_80093790 + 0x87].b, D_80093850[D_80093790 + 0x87].c, 9, 7);
    } else {
    func_8000CD84(D_80093850[D_80093790 + 0x81].a, D_80093850[D_80093790 + 0x81].b, D_80093850[D_80093790 + 0x81].c, 9, 7);
    func_8000CD84(D_80093850[D_80093790 + 0x84].a, D_80093850[D_80093790 + 0x84].b, D_80093850[D_80093790 + 0x84].c, 9, 7);
    }
    if (D_800F1410 & 0x8000) {
        func_80042480(4, 1, 0x80);
        if (D_800DB5D0->unk128 != 0) {
            func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
            D_800DB5D0->unk0 = func_801AF3B0;
        } else {
            func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
            D_800DB5D0->unk0 = func_801AF3F4;
        }
    } else if (D_800F1410 & 0x4000) {
        func_80042480(4, 0, 0x80);
        D_800DB5D0->unk0 = D_800DB5D0->unk18;
    }
}

