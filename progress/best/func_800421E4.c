/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 func_80042118(void *, void *, s32, s16);
typedef struct {
    void *f0;
    s32 f4;
    s32 f8;
    s32 fC;
} Ent;
extern Ent D_80095840[];
extern s16 D_800958BE[];
extern s16 D_800958C2;
extern u8 D_80191490[];
extern u16 D_80199FF2;
extern s32 D_8019A094;
extern s32 D_8019A094;
extern u8 D_00B3CFC0[];
extern u8 D_80191490[];

extern u8 D_00B3B3F0[];
extern int D_8019A098;
s32 func_800421E4(s16 arg0) {
    s16 var_a3;
    Ent *e;

    var_a3 = arg0;
    if (arg0 == D_80199FF2) {
        return 1;
    }
    if ((D_80199FF2 != 4) || (var_a3 != 2)) {
        e = &D_80095840[var_a3 - 1];
        func_80042118(e->f0, D_80191490 + D_800958BE[var_a3] * 4, e->f4 - (s32)e->f0, var_a3);
        if (var_a3 == 4) {
            func_80042118(D_00B3CFC0, D_00B3B3F0 + D_800958C2 * 4, (s32)D_80191490 - (s32)D_00B3CFC0, var_a3);
        }
    }
    D_80199FF2 = var_a3;
    e = &D_80095840[var_a3 - 1];
    D_8019A094 = e->f8;
D_80199FF2 = var_a3;
    D_8019A094 = e->fC;

D_8019A098 = e->f8;
    return 0;
}
