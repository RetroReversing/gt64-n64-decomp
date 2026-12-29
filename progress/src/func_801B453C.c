typedef struct {
    s32 str;
    s16 x;
    s16 y;
} Label453C;

typedef struct {
    u8 pad00[0x120];
    Label453C hdr[3];
} Table453C;

typedef struct {
    void (*step)(void);
    u8 pad04[0x11C];
    u16 f120;
    u16 f122;
    u8 pad124[0x26];
    s16 f14A;
    u8 pad14C[2];
    s16 f14E;
} Obj453C;

typedef struct {
    u16 f0;
    u16 f2;
    u16 f4;
    u16 f6;
    u8 pad08[8];
    u8 f10[0x68];
} Entry453C;

typedef struct {
    u16 v[8];
} Weights453C;

extern u16 gTextLanguage;
extern Table453C gEventLabelTable;
extern Obj453C *gEventTimer;
extern Entry453C D_801CB120[];
extern Weights453C D_801C145C;
extern u16 D_800E8850;
extern u16 D_800E886A;
extern u16 D_800E884E;
extern u16 D_800E886E;
extern u8 rankHistory[8][8];
extern u16 D_8015FD08[8];

void queueDrawRecord(s32, s32, s32, u16, s16);
s32 func_801B2B30(s32, s16 *);
void func_801B6EEC(void *, s32);
void func_801B46E0(void);
void func_801B448C(void);

void func_801B453C(void) {
    s32 sp54;
    s32 i;
    s32 j;
    s32 res;
    Entry453C *e;
    u8 *p;
    Weights453C w;

    p = (u8 *)gEventTimer + 0x120;
    sp54 = *(u16 *)(p + 2);
    queueDrawRecord(gEventLabelTable.hdr[gTextLanguage].str, gEventLabelTable.hdr[gTextLanguage].x, gEventLabelTable.hdr[gTextLanguage].y, 7, 3);
    res = func_801B2B30(sp54, &gEventTimer->f14E);
    if (res > 0) {
        e = &D_801CB120[gEventTimer->f14A];
        D_800E8850 = e->f0;
        D_800E886A = e->f2;
        D_800E884E = e->f4;
        D_800E886E = e->f6;
        func_801B6EEC(e->f10, 0);
        w = D_801C145C;
        for (i = 0; i < 8; i++) {
            D_8015FD08[i] = 0;
            for (j = 0; j < D_800E886A - 1; j++) {
                u8 k = rankHistory[i][j];
                D_8015FD08[i] += w.v[k];
            }
        }
        gEventTimer->step = func_801B46E0;
    } else if (res == 0) {
        gEventTimer->step = func_801B448C;
    }
}
