#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void *a; s16 b; s16 c; } E;
typedef struct { s32 v[2]; } P;
typedef struct { void (*unk0)(void); u8 pad4[0x18]; s32 unk1C; u8 pad20[0x100]; s16 unk120; } S0;
extern S0 *D_800DB5D0;
extern E D_80093850[];
extern u16 D_80093790;
extern u16 D_800E8870;
extern P D_801C0CB0;
extern u8 D_800F1330[];
extern u8 D_801C9C7C[];
extern u8 D_801C9C90[];
void func_801A2610(void *, u8);
s32 func_801A27B8(s32);
void osSendMesg(void *, void *, s32);
void func_8000CF80(void *, s32, s32, s32, s32);
void func_801AC6CC(void);
void func_801ABDF0(void);

void func_801AC3B0(void) {
    P p = D_801C0CB0;
    s32 r;
    s32 y;

    func_801A2610(&D_800DB5D0->unk1C, 1);
    r = func_801A27B8(0);
    if (r > 0 && D_800DB5D0->unk1C != 0) {
        D_800DB5D0->unk120 = 6;
        osSendMesg(D_800F1330, &D_800DB5D0->unk120, 1);
        D_800DB5D0->unk0 = func_801AC6CC;
    } else if (r < 0 && D_800DB5D0->unk1C != 0) {
        D_800DB5D0->unk1C = 0;
    } else if (r != 0) {
        D_800DB5D0->unk0 = func_801ABDF0;
    }
    if (D_800E8870 == 0x1234) {
        if (D_80093790 == 2) {
            func_8000CF80(D_801C9C7C, 0x60, 0x50, 7, 3);
            func_8000CF80(D_801C9C90, 0x4C, 0x64, 7, 3);
            func_8000CF80(D_80093850[D_80093790 + 0x201].a, D_80093850[D_80093790 + 0x201].b, 0x78, 7, 3);
            y = 0x8C;
        } else {
            func_8000CF80(D_80093850[D_80093790 + 0x1FE].a, D_80093850[D_80093790 + 0x1FE].b, D_80093850[D_80093790 + 0x1FE].c, 7, 3);
            func_8000CF80(D_80093850[D_80093790 + 0x204].a, D_80093850[D_80093790 + 0x204].b, D_80093850[D_80093790 + 0x204].c, 7, 3);
            func_8000CF80(D_80093850[D_80093790 + 0x201].a, D_80093850[D_80093790 + 0x201].b, 0x78, 7, 3);
            y = 0x8C;
        }
    } else {
        func_8000CF80(D_80093850[D_80093790 + 0x1FE].a, D_80093850[D_80093790 + 0x1FE].b, D_80093850[D_80093790 + 0x1FE].c, 7, 3);
        func_8000CF80(D_80093850[D_80093790 + 0x201].a, D_80093850[D_80093790 + 0x201].b, D_80093850[D_80093790 + 0x201].c, 7, 3);
        y = 0x78;
    }
    func_8000CF80(D_80093850[D_80093790 + 0x207].a, D_80093850[D_80093790 + 0x207].b, y, 7, D_800DB5D0->unk1C == 0 ? 6 : 3);
    func_8000CF80(D_80093850[D_80093790 + 0x20A].a, D_80093850[D_80093790 + 0x20A].b, y, 7, D_800DB5D0->unk1C ? 6 : 3);
}

