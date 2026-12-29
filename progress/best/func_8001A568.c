/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
extern u16 D_80093790;
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern s16 D_8015FC34;
void func_80015728(void);
void func_80021A58(s32, s32);
void func_8000CD84(const char *, s32, s32, u16, s16);
void func_8000CF80(s32, s32, s32, u16, s16);
void func_80014660(s16);
void func_800157A8(s32, s32);
int sprintf(char *, const char *, ...);
extern char D_800AA954[], D_800AA958[], D_800AA95C[], D_800AA960[], D_800AA968[], D_800AA970[], D_800AA978[], D_800AA980[], D_800AA988[];
extern u16 D_8015FD8E;
extern s16 D_8016090E;

typedef struct {
    char pad0[0x22];
    u16 m22;
    char pad24[0x108];
    f32 m12C;
    s32 m130;
    char pad134[0x1C];
    s16 m150;
    char pad152[0x10];
    s16 m162;
} Rec_func_8001A568_D_800DB5D0;
typedef struct {
    char pad0[0x16A];
    u16 m16A;
    char pad16C[0x4];
    s32 m170;
} Rec_func_8001A568_D_800DB5D4;

s32 func_8001A568(void) {
    s32 sp54;
    s32 sp50;
    char sp48[8];
    char sp38[16];
    s16 temp_a2;
    s16 var_t0_2;
    s32 var_t0;

    sp54 = 0;
    func_80015728();
    if ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m150) < D_8015FC34) {
        func_800157A8((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m22) - 1, (((Rec_func_8001A568_D_800DB5D4 *) D_800DB5D4)->m16A));
        if ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m162) == 1) {
            D_8016090E = (((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m150);
        }
        sprintf(sp48, D_800AA954, (((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m162));
        temp_a2 = (((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m162);
        var_t0 = 9;
        if (temp_a2 == 1) {
            var_t0 = 8;
        }
        if ((D_8015FD8E != 0) && (temp_a2 == 1)) {
            (((Rec_func_8001A568_D_800DB5D4 *) D_800DB5D4)->m170) &= ~0x200;
        }
 else if (D_8015FD8E != 0) {
            (((Rec_func_8001A568_D_800DB5D4 *) D_800DB5D4)->m170) |= 0x200;
        }
        func_8000CD84(sp48, 0x110, (s32) ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C) + 18.0f), 3, var_t0);
        func_8000CF80((s32) D_800AA958, 0x118, (s32) ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C) + 18.0f), 3, 9);
        func_8000CF80((s32) D_800AA95C, 0x102, (s32) ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C) + 24.0f), 0, 0);
        var_t0_2 = (((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m150);
        if (var_t0_2 < 0) {
            var_t0_2 = 0;
        }
        sp50 = (s32) var_t0_2;
        func_80014660(-1);
        switch (D_80093790) {
        case 0:
            sprintf(sp48, D_800AA960, var_t0_2 + 1);
            func_8000CD84(sp48, 0x18, (s32) (((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C + 96.0f), 0, 3);
            sprintf(sp48, D_800AA968, D_8015FC34);
            func_8000CD84(sp48, 0x40, (s32) (((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C + 96.0f), 0, 6);
            break;
        case 1:
            sprintf(sp48, D_800AA970, var_t0_2 + 1);
            func_8000CD84(sp48, 0x18, (s32) (((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C + 96.0f), 0, 3);
            sprintf(sp48, D_800AA978, D_8015FC34);
            func_8000CD84(sp48, 0x46, (s32) (((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C + 96.0f), 0, 6);
            break;
        case 2:
            sprintf(sp48, D_800AA980, var_t0_2 + 1);
            func_8000CD84(sp48, 0x18, (s32) (((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C + 96.0f), 0, 3);
            sprintf(sp48, D_800AA988, D_8015FC34);
            func_8000CD84(sp48, 0x4C, (s32) (((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C + 96.0f), 0, 6);
            break;
        }
        func_80021A58((s32) (((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m130) / 10, (s32) sp38);
        func_8000CD84(sp38, 0x20, (s32) ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C) + 104.0f), 0, 0);
    }
 else {
        sp54 = 1;
    }
    return sp54;
}
