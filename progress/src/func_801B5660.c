
s32 func_801B2B30(s32, s16 *);
void func_801B70A4(u8 *, s32);
s32 func_8000CF80(s32, s16, s16, s32, s32);
void func_801B5748(void);
void func_801B55B0(void);

typedef struct {
    s32 a;
    s16 b;
    s16 c;
} SndEntry;

typedef struct {
    u8 pad[0x120];
    SndEntry x[16];
} SndTable;

typedef struct {
    void (*fn)(void);
    u8 pad_04[0x11C];
    struct { u16 m0; u16 m2; } sub;
    u8 pad_124[0x26];
    s16 m14A;
    u8 pad_14C[0x2];
    s16 m14E;
} State;

typedef struct {
    u16 h0;
    u16 h2;
    u8 data[12];
} Rec;

typedef struct {
    u8 pad[0x200];
    Rec rec[16];
} RecTable;

extern u16 D_80093790;
extern SndTable D_80093850;
extern State *D_800DB5D0;
extern u16 D_800E8850[];
extern RecTable D_801CB120;

void func_801B5660(void) {
    s32 idx;
    s32 res;
    Rec *rec;
    struct { u16 m0; u16 m2; } *sub;

    sub = &D_800DB5D0->sub;
    idx = sub->m2;
    func_8000CF80(D_80093850.x[D_80093790].a, D_80093850.x[D_80093790].b, D_80093850.x[D_80093790].c, 7, 3);
    res = func_801B2B30(idx, &D_800DB5D0->m14E);
    if (res > 0) {
        rec = &D_801CB120.rec[D_800DB5D0->m14A];
        D_800E8850[idx] = rec->h0;
        func_801B70A4(rec->data, idx);
        D_800DB5D0->fn = func_801B5748;
    } else if (res == 0) {
        D_800DB5D0->fn = func_801B55B0;
    }
}
