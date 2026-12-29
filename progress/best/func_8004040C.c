typedef union Transform64 {
    s32 words[16];
    s64 align;
} Transform64;

typedef struct SceneState {
    u8 pad00[0x40];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0x30];
    Transform64 transform;
} SceneState;

/* its saved C fitted to the target by autopilot */
extern void recordEventTimerEntry(u16);
extern void func_8000DEA8(u8);
extern void func_80041ACC(SceneState *, SceneState *, f32, f32, f32);
extern u8 *gEventTimer;
extern void *gTimerTarget;
extern s16 D_801653C0;
extern void eventTimerFree(void);

void func_8004040C(void) {
    u8 *temp_v1;
    u8 *temp_v0;
    void *temp_a1;

    gTimerTarget = *(u8 **)(gEventTimer + 0xC);
    temp_v0 = gEventTimer + 0x120;
    temp_a1 = *(void **)(*(u8 **)(gEventTimer + 0xC) + 0xC);
    temp_v1 = (u8 *)gTimerTarget + 0x120;
    gTimerTarget = temp_a1;
    func_80041ACC((SceneState *)gEventTimer, (SceneState *)temp_a1, (f32) *(f64 *)(temp_v0 + 8), (f32) *(f64 *)(temp_v0 + 0x10), (f32) *(f64 *)(temp_v0 + 0x18));
    ((SceneState *)gEventTimer)->transform = *(Transform64 *)temp_v1;
    if (gEventTimer[0x118] & 0x40) {
        temp_v1[0x6B] = temp_v1[0x6B] - 1;
        *(void (**)(void))gEventTimer = eventTimerFree;
    }
    if (D_801653C0 != 0) {
        func_8000DEA8(0);
        recordEventTimerEntry(((u16)~*(u16 *)((u8 *)gTimerTarget + 0x22)) & 3);
        return;
    }
    func_8000DEA8(0);
    recordEventTimerEntry(3);
}

