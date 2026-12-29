typedef struct Vehicle Vehicle;
typedef struct SceneObject {
    void (*update)(void);
} SceneObject;

SceneObject *func_800015C0(void (*)(void), u32, s32);
void func_8000D144(s32, s32, s32, s32);
void func_80011964(s32);
s32 func_80025530(void);
void func_80025EA8(s32);
s32 func_800421E4(s16);
s32 func_800422F8(s16);
void func_8001073C(void);
void func_8002D4D0(void);
void updateEventTimers(void);

extern SceneObject *gEventTimer;
extern s8 D_800E8837;
extern u16 D_800E8868;
extern s16 D_800F1450[4];
extern s16 gTimerCompletedMask, D_8015FC32, D_8015FC38, D_8015FC3A;
extern s16 gRaceStage, D_8015FD62, gEventPhase;
extern Vehicle *gEventTimers[8];

void func_80010614(void)
{
    s32 i;

    D_8015FC38 = -1;
    D_8015FC3A = 1;
    D_800F1450[0] = 0;
    D_800F1450[1] = 0;
    for (i = 0; i < 8; i++) {
        gEventTimers[i] = 0;
    }
    func_80025EA8(D_800E8868 - 1);
    gRaceStage = 0;
    D_8015FD62 = 0;
    gEventPhase = 0;
    func_80011964((D_800E8868 - 1) >> 1);
    D_8015FC32 = 0;
    func_80025530();
    gTimerCompletedMask = 0;
    func_800015C0(func_8002D4D0, 0x1010, 1);
    func_800015C0(updateEventTimers, 0x101F, 1);
    D_800E8837 = 1;
    func_800421E4(6);
    func_800422F8(1);
    func_8000D144(0xFF, 0xFF, 0xFF, 0xFF);
    gEventTimer->update = func_8001073C;
}
