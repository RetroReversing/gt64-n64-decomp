typedef struct {
    u8 pad00[0x1C];
    s32 timer;
} SceneObject;

u8 *dmaRomChunk(s32, u8 *, s32);
u8 *func_8000239C(s32);
u8 *dmaLevelSegments(u8 *, s32);
s32 func_800021C0(s32);
void func_80008FBC(void);
void setEventTimerState(s32, s32);
void func_800018A8(void);
void func_800058D4(void);

extern u8 D_F0500[], D_129700[], D_801A2520[];
extern s32 D_800665B4[8];
extern u8 *D_800665D4[4];
extern SceneObject *gEventTimer;
extern u8 *D_800E883C;
extern s32 D_800E8840;
extern s8 eventTimerSlideStep, D_800E8837, D_800E8839;
extern s16 gEventType, D_80114538, D_800DB244, D_80162668, D_8016266A;
extern u16 D_800E8868, D_800E8872;

void func_80005774(void)
{
    s32 mode;
    s32 begin, end;

    eventTimerSlideStep = 0;
    gEventType = 3;
    if (D_800E8872 == 0) {
        mode = 2;
    } else {
        mode = 6;
    }
    D_800E8868 = mode;
    func_800021C0(5);
    dmaRomChunk((s32)D_F0500, D_801A2520, (s32)((u32)D_129700 - (u32)D_F0500));

    D_800E883C = func_8000239C(mode - 1);
    mode = (mode - 1) & 0xFE;
    end = D_800665B4[mode + 1];
    begin = D_800665B4[mode];
    D_800E883C = dmaRomChunk(begin, D_800665D4[mode / 2], end - begin);
    func_80008FBC();
    D_800E8839 = 0;
    D_800E883C = dmaLevelSegments(D_800E883C, 1);
    D_800E8840 = 1;
    D_80162668 = 0x12;
    D_8016266A = 0x12;
    D_80114538 = 0;
    D_800DB244 = 1;
    D_800E8837 = 1;
    setEventTimerState((s32)func_800018A8, (s32)func_800058D4);
    gEventTimer->timer = 0x10;
}
