/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 D_800DB5D4;
extern u16 D_800E884E;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern u16 D_8015FD84;
extern u8 D_801626F2;
void func_80025968();
s32 func_80013404();
s32 func_80020674();
s32 func_80034A7C();
extern void *D_800DB5D0;
extern s16 D_800E884C;
extern char D_800F1450[];
extern s16 D_8015FC32;
extern s16 D_8015FC38;
extern s16 D_8016090E;
extern s32 func_80017A04;
extern s32 func_800185C4;
extern s32 func_80018904;
extern s32 func_80018C38;
extern s32 func_80019240;
extern s32 func_80019B48;
extern s32 func_8001A110;
extern s32 func_8001A438;
extern s32 func_8001B3D8;
extern s32 func_8001BCD8;
extern s32 func_8001C6F8;

typedef struct {
    void *m0;
    char pad4[0x8];
    s32 mC;
    char pad10[0x12];
    u16 m22;
    char pad24[0x50];
    s16 m74;
    char pad76[0xAA];
    s32 m120;
    char pad124[0x2C];
    s16 m150;
    s16 m152;
    s16 m154;
    char pad156[0x6];
    s16 m15C;
} Rec_func_80013DC4_D_800DB5D0;
typedef struct {
    char pad0[0x74];
    s16 m74;
} Rec_func_80013DC4_temp_t6;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_80013DC4_D_800DB5D4;

void func_80013DC4(void) {
    s32 sp18;
    s16 *temp_v1;
    s16 temp_a0;
    s32 temp_t6;
    s32 temp_v0;

    temp_t6 = (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->mC);
    D_800DB5D4 = temp_t6;
    (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m74) = (s16) (((Rec_func_80013DC4_temp_t6 *) temp_t6)->m74);
    func_80034A7C((((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m120), &D_800DB5D0);
    temp_v0 = func_80020674((((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m120));
    sp18 = temp_v0;
    func_80025968(temp_v0);
    (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m15C) = (s16) sp18;
    D_800DB5D4 = (((Rec_func_80013DC4_D_800DB5D4 *) D_800DB5D4)->mC);
    D_8015FC32 = 0xFFFF;
    D_8016090E = 0;
    temp_v1 = (((((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m22) - 1) * 2) + (s8 *)&D_800F1450;
    *temp_v1 = -1;
    temp_a0 = D_800E884C;
    switch (temp_a0) {
    case 1:
        if (D_800E884E != 1) {
            if (D_800E884E != 2) {
                if (D_800E884E != 3) {
                    if (D_800E884E != 4) {

                    }
 else {
                        goto block_15;
                    }
                }
 else {
                    D_8015FC34 = D_8015FC38;
                    (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m0) = &func_80017A04;
                }
            }
 else {
block_15:
                D_8015FC34 = D_8015FC38;
                D_8015FC30 = 1;
                D_801626F2 = 0xFE;
                (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m0) = &func_80018C38;
            }
        }
 else if (D_8015FD84 != 0) {
            if (D_8015FD84 != 1) {
                if (D_8015FD84 != 2) {

                }
 else {
                    D_8015FC34 = -1;
                    D_8015FC34 = 1;
                    (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m0) = &func_80018C38;
                }
            }
 else {
                D_8015FC34 = 1;
                (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m150) = -2;
                (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m152) = (s16) ((((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m150) + 1);
                (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m154) = -2;
                D_8015FC30 = 1;
                D_801626F2 = 0xFE;
                (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m0) = &func_80018904;
            }
        }
 else {
            D_8015FC34 = 3;
            (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m0) = &func_800185C4;
        }
        break;
    case 2:
        *temp_v1 = -2;
        D_8015FC34 = 3;
        (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m0) = &func_80019240;
        break;
    case 8:
        *temp_v1 = -3;
        D_8015FC34 = 3;
        D_801626F2 = 0xFE;
        (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m0) = &func_8001A110;
        break;
    case 3:
        D_8015FC34 = -1;
        D_801626F2 = 0xFE;
        (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m0) = &func_80019B48;
D_801626F2 = 254;
        break;
    case 4:
        *temp_v1 = -2;
        D_8015FC34 = D_8015FC38;
        (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m0) = &func_8001A438;
        break;
    case 5:
        *temp_v1 = -2;
        D_8015FC34 = D_8015FC38;
        (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m0) = &func_8001B3D8;
        break;
    case 9:
        *temp_v1 = -3;
        D_8015FC34 = D_8015FC38;
        D_801626F2 = 0xFE;
        (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m0) = &func_8001BCD8;
        break;
    case 10:
        *temp_v1 = -3;
        D_8015FC34 = D_8015FC38;
D_8015FC34 = D_8015FC38;
D_801626F2 = 254;
        func_80025968(sp18);
        D_801626F2 = 0xFE;
        (((Rec_func_80013DC4_D_800DB5D0 *) D_800DB5D0)->m0) = &func_8001C6F8;
        break;
    }
    if (temp_a0 < 8) {
        func_80013404(temp_a0);
    }
}
