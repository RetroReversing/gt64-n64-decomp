typedef struct {
    u8 pad00[0x1C];
    s32 timer;
} SceneObject;

u8 *dmaRomChunk(s32, u8 *, s32);
u8 *func_8000239C(s32);
u8 *dmaLevelSegments(u8 *, s32);
s32 loadEventSegment(s32);
void func_80008FBC(void);
void setEventTimerState(s32, s32);
void eventTimerHoldTick(void);
void func_800058D4(void);

extern u8 D_F0500[], D_129700[], D_801A2520[];
extern u8 *D_800665B4[8];
extern u8 *D_800665D4[4];
extern SceneObject *gEventTimer;
extern u8 *D_800E883C;
extern s32 D_800E8840;
extern s8 eventTimerSlideStep, D_800E8837, D_800E8839;
extern s16 gEventType, D_80114538, D_800DB244, D_80162668, D_8016266A;
extern u16 D_800E8868, D_800E8872;

/* Sets the event type to 3, loads the track's ROM chunks and segments for the chosen mode, then switches the event timer to its setup states. */ void loadEventTimerTrack(void)
{
    s32 trackMode;

    eventTimerSlideStep = 0;
    gEventType = 3;
    if (D_800E8872 == 0) {
        trackMode = 2;
    } else {
        trackMode = 6;
    }
    D_800E8868 = trackMode;
    loadEventSegment(5);
    dmaRomChunk((s32)D_F0500, D_801A2520, (s32)((u32)D_129700 - (u32)D_F0500));

    D_800E883C = func_8000239C(trackMode - 1);
    trackMode = (trackMode - 1) & 0xFE;
    D_800E883C = dmaRomChunk((s32)D_800665B4[trackMode], D_800665D4[trackMode / 2], D_800665B4[trackMode + 1] - D_800665B4[trackMode]);
    func_80008FBC();
    D_800E8839 = 0;
    D_800E883C = dmaLevelSegments(D_800E883C, 1);
    D_800E8840 = 1;
    D_80162668 = 0x12;
    D_8016266A = 0x12;
    D_80114538 = 0;
    D_800DB244 = 1;
    D_800E8837 = 1;
    setEventTimerState((s32)eventTimerHoldTick, (s32)func_800058D4);
    gEventTimer->timer = 0x10;
}

