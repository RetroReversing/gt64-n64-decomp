/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
extern u16 D_80093790;
extern u8 *D_800DB5D0;
extern s32 D_800DB5D4;
extern s16 D_8015FC34;
void func_80015728();
void func_80021A58();
s32 func_8000CD84();
s32 func_8000CF80();
s32 func_80014660();
s32 func_800157A8();
s32 sprintf();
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
    int pad[4];
    s32 sp54;
    s32 sp50;
    s32 sp48;
    s32 sp38;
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
        sprintf(&sp48, "%d", (((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m162));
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
        func_8000CD84(&sp48, 0x110, (s32) ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C) + 18.0f), 3, var_t0);
        func_8000CF80("/2", 0x118, (s32) ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C) + 18.0f), 3, 9);
        func_8000CF80("a", 0x102, (s32) ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C) + 24.0f), 0, 0);
        var_t0_2 = (((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m150);
        if (var_t0_2 < 0) {
            var_t0_2 = 0;
        }
        sp50 = (s32) var_t0_2;
        func_80014660(-1);
        if (D_80093790 != 0) {
            if (D_80093790 != 1) {
                if (D_80093790 == 2) {

                }
 else {
                    sprintf(&sp48, "^ %2d", var_t0_2 + 1);
                    func_8000CD84(&sp48, 0x18, (s32) ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C) + 96.0f), 0, 3);
                    sprintf(&sp48, "/%-2d", D_8015FC34);
                    func_8000CD84(&sp48, 0x40, (s32) ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C) + 96.0f), 0, 6);
                }
            }
 else {
                sprintf(&sp48, "k %2d", var_t0_2 + 1);
                func_8000CD84(&sp48, 0x18, (s32) ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C) + 96.0f), 0, 3);
                sprintf(&sp48, "/%-2d", D_8015FC34);
                func_8000CD84(&sp48, 0x46, (s32) ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C) + 96.0f), 0, 6);
            }
        }
 else {
            sprintf(&sp48, "l %2d", var_t0_2 + 1);
            func_8000CD84(&sp48, 0x18, (s32) ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C) + 96.0f), 0, 3);
            sprintf(&sp48, "/%-2d", D_8015FC34);
            func_8000CD84(&sp48, 0x4C, (s32) ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C) + 96.0f), 0, 6);
        }
        func_80021A58((s32) (((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m130) / 10, (s32) &sp38);
        func_8000CD84(&sp38, 0x20, (s32) ((((Rec_func_8001A568_D_800DB5D0 *) D_800DB5D0)->m12C) + 104.0f), 0, 0);
    }
 else {
        sp54 = 1;
    }
    return sp54;
}
