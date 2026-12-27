#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u16 unk120; } O;
typedef struct { void (*unk0)(void); u8 pad4[8]; O *unkC; u8 pad10[0x12]; u16 unk22; u8 pad24[0xFC]; s16 unk120; s16 unk122; s16 unk124; s16 unk126; s16 unk128; s16 unk12A; s16 unk12C; s16 unk12E; s16 unk130; s16 unk132; s16 unk134; u8 pad136[0xA]; s16 unk140; u8 pad142; u8 unk143; } S0;
typedef struct { u8 pad0[0x120]; u16 unk120; } P;
typedef struct { s16 v[11]; } E;
extern S0 *D_800DB5D0;
extern P *D_800DB5D4;
extern E D_8015FD98[];
extern u16 D_800F1410[];
extern u8 D_801C11A3[];
void func_801A2668(void *, u8, u8);
void func_801A2520(void *, u8, u8);
void func_801B1110(s32, s32, s32);
void func_80042480(s32, s32, s32);
void func_8000DEA8(s32);
void func_8000BFFC(void);
void func_801B1658(void);
void func_801B1708(void);

void func_801B1478(void) {
    s32 n;

    n = D_800DB5D0->unk22 - 1;
    func_801A2668(&D_800DB5D0->unk140, D_800DB5D0->unk143, n);
    if (D_800DB5D0->unk140 - 2 >= 0) {
        func_801A2520(&(&D_800DB5D0->unk120)[D_800DB5D0->unk140 - 2], D_801C11A3[(D_800DB5D0->unk140 - 2) << 2], n);
    }
    func_801B1110(n, 0xFF, 0x80);
    D_800DB5D4 = (P *)D_800DB5D0->unkC;
    if (D_800DB5D4->unk120 != 0xFF) {
        if (D_800F1410[n] & 0xC000) {
            if (D_800DB5D0->unk140 == 0) {
                E *e = &D_8015FD98[n];

                e->v[0] = D_800DB5D0->unk122;
                e->v[1] = D_800DB5D0->unk124;
                e->v[2] = D_800DB5D0->unk126;
                e->v[3] = D_800DB5D0->unk128;
                e->v[4] = D_800DB5D0->unk12A;
                e->v[5] = D_800DB5D0->unk12C;
                e->v[6] = D_800DB5D0->unk12E;
                e->v[7] = D_800DB5D0->unk130;
                e->v[8] = D_800DB5D0->unk132;
                e->v[9] = D_800DB5D0->unk134;
                D_800DB5D4->unk120 |= D_800DB5D0->unk22;
                D_800DB5D0->unk0 = func_801B1658;
            }
            if ((D_800F1410[n] & 0x8000) && D_800DB5D0->unk140 == 1) {
                D_800DB5D0->unk0 = func_801B1708;
            } else {
                D_800DB5D0->unk140 = 0;
            }
            func_80042480(4, 1, 0x80);
        }
    }
    func_8000DEA8(1);
    func_8000BFFC();
}

