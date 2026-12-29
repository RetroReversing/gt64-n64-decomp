/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
typedef struct {
    u8 pad0[8];
    f64 x;
    u8 pad10[8];
    f64 y;
    u8 pad20[0x34];
    s16 nearest;
} NearestTrackPoint;
extern s32 gTimerTarget;
extern u16 D_800E884E;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern u16 D_8015FD84;
extern u8 D_801626F2;
void func_80020674();
void func_80025968();
s32 func_80013404();
s32 updateTargetByKind();
extern void *gEventTimer;
extern s16 gEventType;
extern char D_800F1450[];
extern s16 D_8015FC32;
extern s16 D_8015FC38;
extern s16 gLeaderLap;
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
    void *m120;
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
    s32 unset_v0;
    s32 sp18;
    s16 *temp_v1;
    s16 temp_a0;
    s32 temp_t6;

    temp_t6 = (((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->mC);
    gTimerTarget = temp_t6;
    (((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m74) = (s16) (((Rec_func_80013DC4_temp_t6 *) temp_t6)->m74);
    updateTargetByKind((((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m120), &gEventTimer);
    func_80020674((((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m120));
    sp18 = unset_v0;
    func_80025968(unset_v0);
    (((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m15C) = (s16) sp18;
    gTimerTarget = (((Rec_func_80013DC4_D_800DB5D4 *) gTimerTarget)->mC);
    D_8015FC32 = 0xFFFF;
    gLeaderLap = 0;
    temp_v1 = (((((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m22) - 1) * 2) + (s8 *)&D_800F1450;
    *temp_v1 = -1;
    temp_a0 = gEventType;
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
                    gRaceLapCount = D_8015FC38;

                }
            }
 else {
block_15:
                gRaceLapCount = D_8015FC38;

                D_801626F2 = 0xFE;

            }
        }
 else if (D_8015FD84 != 0) {
            if (D_8015FD84 != 1) {
                if (D_8015FD84 != 2) {

                }
 else {
                    gRaceLapCount = -1;

                    (((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m0) = &func_80018C38;
                }
            }
 else {
                gRaceLapCount = 1;
                (((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m150) = -2;
                (((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m152) = (s16) ((((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m150) + 1);
                (((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m154) = -2;
                gTimerCompletedMask = 1;
                D_801626F2 = 0xFE;

            }
        }
 else {
            gRaceLapCount = 3;
            (((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m0) = &func_800185C4;
        }
        break;
    case 2:
        *temp_v1 = -2;
        gRaceLapCount = 3;
        (((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m0) = &func_80019240;
        break;
    case 8:
        *temp_v1 = -3;
        gRaceLapCount = 3;
        D_801626F2 = 0xFE;
        (((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m0) = &func_8001A110;
        break;
    case 3:
        gRaceLapCount = -1;
        D_801626F2 = 0xFE;
        (((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m0) = &func_80019B48;
        break;
    case 4:
        *temp_v1 = -2;
        gRaceLapCount = D_8015FC38;
        (((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m0) = &func_8001A438;
        break;
    case 5:
        *temp_v1 = -2;
        gRaceLapCount = D_8015FC38;
        (((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m0) = &func_8001B3D8;
        break;
    case 9:
        *temp_v1 = -3;
        gRaceLapCount = D_8015FC38;
        D_801626F2 = 0xFE;
        (((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m0) = &func_8001BCD8;
        break;
    case 10:
        *temp_v1 = -3;
        gRaceLapCount = D_8015FC38;
        func_80025968(sp18);
        D_801626F2 = 0xFE;
        (((Rec_func_80013DC4_D_800DB5D0 *) gEventTimer)->m0) = &func_8001C6F8;
        break;
    }
    if (temp_a0 < 8) {
        func_80013404(temp_a0);
    }
}
