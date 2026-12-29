typedef struct Entry {
    u16 unk0;
    u16 unk2;
} Entry;

typedef struct Obj {
    void (*step)(void);
    u8 pad04[8];
    struct Obj *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[2];
    u16 mask;
    u8 pad24[0x24];
    f64 unk48;
    u8 pad50[0x14];
    f32 unk64;
    u8 pad68[0xB8];
    Entry *list;
    u16 cur;
    s16 prev;
    u16 max;
    u16 last;
    s16 out;
    u8 pad12E[0x2A];
    s16 idx;
} Obj;

s32 func_8000CF80(s32, s16, s32, s32, s32);
s32 func_80042480(s32, s32, s32);
extern u16 D_80093790;
typedef struct {
    s32 unk0;
    s16 unk4;
} Rec_D_80093850;
typedef struct {
    u8 pad0[0xC];
    struct Obj *unkC;
    u8 pad10[0xC];
    s32 unk1C;
    u8 pad20[2];
    u16 unk22;
    u8 pad24[0x24];
    f64 unk48;
    u8 pad50[0xD0];
    Entry *unk120;
    u16 unk124;
    s16 unk126;
    u16 unk128;
    u16 unk12A;
    s16 unk12C;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0xC];
    struct Obj *unkC;
    u8 pad10[0x54];
    f32 unk64;
    u8 pad68[0xF0];
    s16 unk158;
} Rec_D_800DB5D4;
extern f32 D_80162268[];
extern Rec_D_80093850 D_80093850[];
extern Rec_D_800DB5D0 *D_800DB5D0;
extern Rec_D_800DB5D4 *D_800DB5D4;
extern f64 D_800AADE8;
extern f64 D_800AADF0;
extern f64 D_800AADF8;
extern f64 D_800AAE00;
extern f64 D_800AAE08;
extern u16 D_800DB24A;
extern u16 D_800E886E;
extern s16 D_8015FC30;

void func_80023E88(void) {
    f32 diff;
    f32 a;
    s16 idx;
    Entry *list;
    s32 tries;
    s32 cur;
    s16 prev;
    s32 cur_w2;
    s16 prev_w2;

    D_800DB5D4 = D_800DB5D0->unkC;
    idx = D_800DB5D4->unk158;
    D_800DB5D4 = D_800DB5D4->unkC;
    a = D_80162268[idx];
    a = (f64) a - ((f64) D_800DB5D4->unk64 - 90.0);
    if (D_800E886E == 0x1234) {
        a += 180.0;
    }
    if (a < 0.0f) {
        a += 360.0;
    }
    if (a > 360.0) {
        a -= 360.0;
    }
    list = (Entry *) D_800DB5D0->unk120;
    if (a >= 0.0 && a <= D_800AAE08) {
        if (idx != D_800DB5D0->unk12A) {
            cur = D_800DB5D0->unk124;
            for (tries = 0; tries != 2; tries++) {
                if (idx == list[cur].unk0) {
                    D_800DB5D0->unk12C = list[cur].unk2 | 0x8000;
                    D_800DB5D0->unk126 = cur;
                    D_800DB5D0->unk124 = cur + 1;
                    if (D_800DB5D0->unk128 < D_800DB5D0->unk124) {
                        D_800DB5D0->unk124 = 0;
                    }
                    cur = -1;
                    break;
                }
                cur += 1;
                if ((s32) D_800DB5D0->unk128 < cur) {
                    cur = 0;
                }
            }
            if (cur >= 0) {
                prev = D_800DB5D0->unk126;
                if (idx == list[prev].unk0) {
                    D_800DB5D0->unk124 = prev;
                    D_800DB5D0->unk126--;
                    if (D_800DB5D0->unk126 < 0) {
                        D_800DB5D0->unk126 = D_800DB5D0->unk128;
                    }
                }
            }
            D_800DB5D0->unk12A = idx;
        }
    } else {
        if (idx != D_800DB5D0->unk12A) {
            cur_w2 = D_800DB5D0->unk124;
            for (tries = 0; tries != 2; tries++) {
                if (idx == list[cur_w2].unk0) {
                    D_800DB5D0->unk126 = cur_w2;
                    D_800DB5D0->unk124 = cur_w2 + 1;
                    if (D_800DB5D0->unk128 < D_800DB5D0->unk124) {
                        D_800DB5D0->unk124 = 0;
                    }
                    cur_w2 = -1;
                    break;
                }
                cur_w2 += 1;
                if ((s32) D_800DB5D0->unk128 < cur_w2) {
                    cur_w2 = 0;
                }
            }
            if (cur_w2 >= 0) {
                prev_w2 = D_800DB5D0->unk126;
                if (idx == list[prev_w2].unk0) {
                    D_800DB5D0->unk124 = prev_w2;
                    D_800DB5D0->unk126--;
                    if (D_800DB5D0->unk126 < 0) {
                        D_800DB5D0->unk126 = D_800DB5D0->unk128;
                    }
                }
            }
            D_800DB5D0->unk12A = idx;
        }
        if (D_8015FC30 & D_800DB5D0->unk22) {
            func_8000CF80(D_80093850[D_80093790 + 0x192].unk0, D_80093850[D_80093790 + 0x192].unk4, (s32) D_800DB5D0->unk48, 6, 4);
            D_800DB5D0->unk1C -= D_800DB24A;
            if (D_800DB5D0->unk1C <= 0) {
                D_800DB5D0->unk1C = 0x2710;
                func_80042480(4, 0x28, 0x80);
            }
        }
    }
}
