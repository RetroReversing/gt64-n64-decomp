#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { s32 v[5]; } A801C12EC;
typedef struct { s16 v[11]; } B801C1300;
typedef struct { s32 v[11]; } C801C1318;
typedef struct { s32 v[10]; } E801C1344;
typedef struct {
    s32 unk0;
    u8 pad4[0x1E]; u16 unk22;
    u8 pad24[0x52]; u16 unk76;
    u8 pad78[0xA8]; s16 unk120[16];
    s16 unk140; u8 pad142[2]; s16 unk144; s16 unk146;
} S800DB5D0;
extern A801C12EC D_801C12EC;
extern B801C1300 D_801C1300;
extern C801C1318 D_801C1318;
extern E801C1344 D_801C1344;
extern S800DB5D0 *D_800DB5D0;
extern char D_801CA4E8[];
extern char D_801CA4EC[];
extern char D_801CA4F0[];
extern char D_801CA4F4[];
void func_801A2520(s16 *a0, u8 n, u8 c);
s32 func_801A27B8(s32 arg0);
void func_801B1AB0(s32 arg0, s32 arg1);
void func_801B1E08(void);
void func_8000CF80(s32, s32, s32, s32, s32);
void func_8000DEA8(s32);
void func_8000BFFC(void);

void func_801B20FC(void) {
    A801C12EC a = D_801C12EC;
    s32 lv = D_800DB5D0->unk22;
    s32 sel;
    B801C1300 b;
    C801C1318 c;
    s32 n;
    s32 w;
    s32 x;
    s32 cur;
    s32 i;

    sel = D_800DB5D0->unk140;
    func_801B1AB0(sel, lv);
    b = D_801C1300;
    c = D_801C1318;
    w = lv == 0 ? 3 : 4;
    func_801A2520(&D_800DB5D0->unk120[sel], b.v[sel], lv);
    if (sel == 1) {
        if (D_800DB5D0->unk120[1] == 0) {
            func_8000CF80((s32) D_801CA4E8, 0x3A, 0xC6, 0xE, w);
            func_8000CF80((s32) D_801CA4EC, 0x60, 0xC6, 0xE, 2);
        } else {
            func_8000CF80((s32) D_801CA4F0, 0x3A, 0xC6, 0xE, 2);
            func_8000CF80((s32) D_801CA4F4, 0x60, 0xC6, 0xE, w);
        }
    } else if (sel != 0xA) {
        cur = D_800DB5D0->unk120[sel];
        x = c.v[sel];
        for (i = 0; i <= b.v[sel]; i++) {
            func_8000CF80(a.v[i], x, 0xC6, 0xE, i == cur ? w : 2);
            x += 0xE;
        }
    } else {
        E801C1344 e = D_801C1344;

        func_8000CF80(e.v[D_800DB5D0->unk120[10]], 0x32, 0xC8, 0xF, 2);
    }
    n = func_801A27B8(lv);
    if (n != 0) {
        D_800DB5D0->unk146 = 0;
        if (n > 0) {
            D_800DB5D0->unk0 = (s32) func_801B1E08;
        } else if (n < 0) {
            D_800DB5D0->unk120[sel] = D_800DB5D0->unk144;
            D_800DB5D0->unk0 = (s32) func_801B1E08;
        }
    }
    if (D_800DB5D0->unk76 != 0xFFFF) {
        func_8000DEA8(1);
        func_8000BFFC();
    }
}

