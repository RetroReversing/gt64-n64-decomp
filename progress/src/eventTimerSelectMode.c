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
void beginEventRecordCountdown(void);
void func_8001A110(void);
void func_8001A438(void);
void func_8001B3D8(void);
void func_8001BCD8(void);
void func_8001C6F8(void);

extern EventTimer *gEventTimer;
extern EventTarget *gTimerTarget;
extern s16 gPadInputMode[];
extern s16 gEventType;
extern u16 gEventSubtype;
extern u16 gEventVariant;
extern u16 gLeaderSlot;
extern s16 gEventLapCount;
extern s16 gLeaderLap;
extern s16 gRaceLapCount;
extern u8 gEventFlagMask;
extern s16 gTimerCompletedMask;

/* Picks the update handler for the current event type and subtype, and sets the race lap count, pad input mode and completion flags to match. */ void eventTimerSelectMode(void) {
    s32 slot;
    s32 track;

    gTimerTarget = gEventTimer->child;
    gEventTimer->m74 = gTimerTarget->m74;
    updateTargetByKind(gEventTimer->m120);
    track = func_80020674(gEventTimer->m120);
    func_80025968(track);
    gEventTimer->m15C = track;
    gTimerTarget = gTimerTarget->child;
    gLeaderSlot = 0xFFFF;
    gLeaderLap = 0;
    slot = gEventTimer->m22 - 1;
    gPadInputMode[slot] = -1;
    switch (gEventType) {
    case 1:
        switch (gEventSubtype) {
        case 3:
            gRaceLapCount = gEventLapCount;
            gEventTimer->update = func_80017A04;
            break;
        case 1:
            switch (gEventVariant) {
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
                gEventFlagMask = 0xFE;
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
            gRaceLapCount = gEventLapCount;
            gTimerCompletedMask = 1;
            gEventFlagMask = 0xFE;
            gEventTimer->update = func_80018C38;
            break;
        }
        break;
    case 2:
        gPadInputMode[slot] = -2;
        gRaceLapCount = 3;
        gEventTimer->update = func_80019240;
        break;
    case 8:
        gPadInputMode[slot] = -3;
        gRaceLapCount = 3;
        gEventFlagMask = 0xFE;
        gEventTimer->update = func_8001A110;
        break;
    case 3:
        gRaceLapCount = -1;
        gEventFlagMask = 0xFE;
        gEventTimer->update = beginEventRecordCountdown;
        break;
    case 4:
        gPadInputMode[slot] = -2;
        gRaceLapCount = gEventLapCount;
        gEventTimer->update = func_8001A438;
        break;
    case 5:
        gPadInputMode[slot] = -2;
        gRaceLapCount = gEventLapCount;
        gEventTimer->update = func_8001B3D8;
        break;
    case 9:
        gPadInputMode[slot] = -3;
        gRaceLapCount = gEventLapCount;
        gEventFlagMask = 0xFE;
        gEventTimer->update = func_8001BCD8;
        break;
    case 10:
        gPadInputMode[slot] = -3;
        gRaceLapCount = gEventLapCount;
        func_80025968(track);
        gEventFlagMask = 0xFE;
        gEventTimer->update = func_8001C6F8;
        break;
    }
    if (gEventType < 8) {
        buildEventLapLabels();
    }
}
