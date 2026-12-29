/* its saved C fitted to the target by autopilot */
void func_800454BC(s32, s32);
void func_80045D18(s32, s32);
void osCreateMesgQueue(void *, s32, s32);
void func_80042118(u8 *, u8 *, u32);
s32 func_800421E4(s32);
s32 func_800451AC(s32 *);
s32 osCreateThread(void *, s32, void *, s32, void *, s32);
s32 osStartThread(void *);
extern s32 D_80095218;
extern s32 D_800952E0;
extern s32 D_800953A8;
extern s32 D_800953F8;
extern s32 D_80095530;
extern s32 D_80095580;
extern s32 D_800DB250;
extern s32 D_801653D0;
extern s32 D_80167580;
extern s32 D_80167598;
extern s32 D_801675B8;
extern s32 D_801675D0;
extern s32 D_801675D8;
extern s32 D_80196850;
extern s32 D_80199FF0;
extern s32 D_80199FF4;
extern s32 D_80199FF0;
extern s32 D_8019A028;
extern s16 D_8019A088;
extern s16 D_8019A08A;
extern s32 D_92B700;
extern s32 D_92EEA0;
extern s32 func_80041FA4;

s16 func_80041D70(void) {
    s32 tbl[17];
    s32 temp;
    s16 *p16;
    s32 *p32;

    osCreateMesgQueue(&D_80167580, (s32) &D_80167598, 8);
    osCreateMesgQueue(&D_801675B8, (s32) &D_801675D0, 1);
    func_80042118((u8 *)&D_92B700, (u8 *)&D_80196850, (u32)((s32) &D_92EEA0 - (s32) &D_92B700));
    tbl[0] = 0x11;
    tbl[1] = (s32) &D_800DB250;
    tbl[2] = 0x65;
    tbl[3] = (s32) &D_801675D8;
    tbl[4] = 0x29EB4;
    tbl[5] = (s32) &D_80196850;

    tbl[7] = (s32) &D_80095530;
    tbl[8] = (s32) &D_80095580;
    tbl[9] = (s32) &D_80095218;
    tbl[10] = (s32) &D_800952E0;
    tbl[11] = 0x100;
    tbl[12] = 0xAC44;
    tbl[13] = 0x1000;
    tbl[14] = 1;
    tbl[15] = 0x1D;
    tbl[16] = 0x800;
    temp = func_800451AC(tbl);
    D_8019A088 = 0;
    D_8019A08A = 0;

*(short *) ((char *) &D_80199FF0 + 0x2) = 0;
*(short *) ((char *) &D_80199FF0 + 0x4) = 1;
*(short *) ((char *) &D_80199FF0 + 0x6) = 8;
*(short *) ((char *) &D_80199FF0 + 0x8) = 2;

    do {

        p16[5] = 0;
        p16 += 1;

    } while ((u32) p32 < (u32) &D_80199FF4);

    do {
        p32 += 1;
        p32[3] = 0;
        p32[15] = 0;
    } while ((u32) p32 < (u32) &D_80199FF0);

    do {



    } while ((u32) p16 != (u32) &D_8019A028);
    func_800454BC(2, 0x7FFF);
    func_800454BC(1, 0x7FFF);
    func_80045D18((s32) &D_800953A8, (s32) &D_800953F8);
    func_800421E4(1);
    osCreateThread(&D_801653D0, 0x28, &func_80041FA4, 0, &D_80167580, 0x46);
    osStartThread(&D_801653D0);
    return (s16) temp;
}
