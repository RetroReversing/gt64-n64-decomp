typedef struct EventTarget {
    u8 pad0[0xC];
    struct EventTarget *child;
    u8 pad10[0x64];
    s16 m74;
} EventTarget;

typedef struct EventTimer {
    void (*update)(void);
    u8 pad4[0x8];
    EventTarget *child;
    u8 pad10[0x12];
    u16 m22;
    u8 pad24[0x50];
    s16 m74;
    u8 pad76[0xAA];
    void *m120;
    u8 pad124[0x2C];
    s16 m150;
    s16 m152;
    s16 m154;
    u8 pad156[0x6];
    s16 m15C;
} EventTimer;

void updateTargetByKind(void *);
s32 func_80020674(void *);
void func_80025968(s32);
void buildEventLapLabels(void);
void func_80017A04(void);
void func_800185C4(void);
void func_80018904(void);
void func_80018C38(void);
void func_80019240(void);
void func_80019B48(void);
void func_8001A110(void);
void func_8001A438(void);
void func_8001B3D8(void);
void func_8001BCD8(void);
void func_8001C6F8(void);

extern EventTimer *gEventTimer;
extern EventTarget *gTimerTarget;
extern s16 gPadInputMode[];
extern s16 gEventType;
extern u16 D_800E884E;
extern u16 D_8015FD84;
extern u16 D_8015FC32;
extern s16 D_8015FC38;
extern s16 gLeaderLap;
extern s16 gRaceLapCount;
extern u8 D_801626F2;
extern s16 gTimerCompletedMask;

void func_80013DC4(void) {
    s32 idx;
    s32 sp18;

    gTimerTarget = gEventTimer->child;
    gEventTimer->m74 = gTimerTarget->m74;
    updateTargetByKind(gEventTimer->m120);
    sp18 = func_80020674(gEventTimer->m120);
    func_80025968(sp18);
    gEventTimer->m15C = sp18;
    gTimerTarget = gTimerTarget->child;
    D_8015FC32 = 0xFFFF;
    gLeaderLap = 0;
    idx = gEventTimer->m22 - 1;
    gPadInputMode[idx] = -1;
    switch (gEventType) {
    case 1:
        switch (D_800E884E) {
        case 3:
            gRaceLapCount = D_8015FC38;
            gEventTimer->update = func_80017A04;
            break;
        case 1:
            switch (D_8015FD84) {
            case 0:
                gRaceLapCount = 3;
                gEventTimer->update = func_800185C4;
                break;
            case 1:
                gRaceLapCount = 1;
                gEventTimer->m150 = -2;
                gEventTimer->m152 = gEventTimer->m150 + 1;
                gEventTimer->m154 = -2;
                gTimerCompletedMask = 1;
                D_801626F2 = 0xFE;
                gEventTimer->update = func_80018904;
                break;
            case 2:
                gRaceLapCount = -1;
                gTimerCompletedMask = 1;
                gEventTimer->update = func_80018C38;
                break;
            }
            break;
        case 2:
        case 4:
            gRaceLapCount = D_8015FC38;
            gTimerCompletedMask = 1;
            D_801626F2 = 0xFE;
            gEventTimer->update = func_80018C38;
            break;
        }
        break;
    case 2:
        gPadInputMode[idx] = -2;
        gRaceLapCount = 3;
        gEventTimer->update = func_80019240;
        break;
    case 8:
        gPadInputMode[idx] = -3;
        gRaceLapCount = 3;
        D_801626F2 = 0xFE;
        gEventTimer->update = func_8001A110;
        break;
    case 3:
        gRaceLapCount = -1;
        D_801626F2 = 0xFE;
        gEventTimer->update = func_80019B48;
        break;
    case 4:
        gPadInputMode[idx] = -2;
        gRaceLapCount = D_8015FC38;
        gEventTimer->update = func_8001A438;
        break;
    case 5:
        gPadInputMode[idx] = -2;
        gRaceLapCount = D_8015FC38;
        gEventTimer->update = func_8001B3D8;
        break;
    case 9:
        gPadInputMode[idx] = -3;
        gRaceLapCount = D_8015FC38;
        D_801626F2 = 0xFE;
        gEventTimer->update = func_8001BCD8;
        break;
    case 10:
        gPadInputMode[idx] = -3;
        gRaceLapCount = D_8015FC38;
        func_80025968(sp18);
        D_801626F2 = 0xFE;
        gEventTimer->update = func_8001C6F8;
        break;
    }
    if (gEventType < 8) {
        buildEventLapLabels();
    }
}
