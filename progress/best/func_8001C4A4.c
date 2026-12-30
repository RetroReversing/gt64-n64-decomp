/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 *findTargetTrackEntry(void); /* matched callee */
s32 updateEventCamera(void); /* matched callee */
void updateEventTimerCameraTrack(void *); /* matched callee */
s16 func_80020674(void *); /* matched callee */
s16 findNearestTrackPoint(void *); /* matched callee */
s16 func_8001DB58(void *, M2C_UNK *);               /* extern */
M2C_UNK updateTrackNeighbors(s32, s16);                    /* extern */
void updateTargetByKind(void *);          /* extern */
extern M2C_UNK gEventTimerCameraConfig;
extern u16 D_8008E826;
extern M2C_UNK D_8008E8F0;
extern f64 D_8008E910;
extern f64 D_8008E918;
extern f64 D_8008E920;
extern s16 D_8008E944;
extern s16 D_8008E946;
extern void *gEventTimer;
extern void *eventTimerTarget;
extern u16 padButtonsPressed;
extern void *D_801608E4;

void func_8001C4A4(void) {
    void *var_a2;
    s16 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    if (padButtonsPressed & 0xD) {
        M2C_FIELD(gEventTimer, s8 *, 0x174) = 0;
    } else if (padButtonsPressed & 2) {
        M2C_FIELD(gEventTimer, s8 *, 0x174) = 1;
    }
    temp_v0 = M2C_FIELD(gEventTimer, s16 *, 0x19A);
    if (temp_v0 > 0) {
        M2C_FIELD(gEventTimer, s16 *, 0x19A) = (s16) (temp_v0 - 1);
        var_a2 = M2C_FIELD(gEventTimer, M2C_UNK **, 0x19C);
    } else {
        var_a2 = D_801608E4;
        if (M2C_FIELD(gEventTimer, s16 *, 0x162) < 2) {
            var_a2 = eventTimerTarget;
        }
        M2C_FIELD(gEventTimer, M2C_UNK **, 0x19C) = var_a2;
        M2C_FIELD(gEventTimer, s16 *, 0x19A) = 0xF;
    }
    if (M2C_FIELD(gEventTimer, u8 *, 0x174) != 0) {
        M2C_FIELD(gEventTimer, M2C_UNK **, 0x120) = &D_8008E8F0;
        M2C_FIELD(gEventTimer, s16 *, 0x15C) = (s16) M2C_FIELD(gEventTimer, s16 *, 0x15E);
        updateEventTimerCameraTrack(var_a2);
        M2C_FIELD(eventTimerTarget, M2C_UNK **, 0x108) = findTargetTrackEntry();
        M2C_FIELD(eventTimerTarget, f32 *, 0x10C) = (f32) M2C_FIELD(gEventTimer, f32 *, 0x64);
        M2C_FIELD(eventTimerTarget, f32 *, 0x110) = (f32) M2C_FIELD(gEventTimer, f32 *, 0x5C);
        M2C_FIELD(gEventTimer, s16 *, 0x15E) = (s16) M2C_FIELD(gEventTimer, s16 *, 0x15C);
        updateTargetByKind(&gEventTimerCameraConfig);
        temp_v0_2 = findNearestTrackPoint(&gEventTimerCameraConfig);
        updateTrackNeighbors(temp_v0_2, M2C_FIELD(gEventTimer, s16 *, 0x160));
        M2C_FIELD(gEventTimer, s16 *, 0x160) = (s16) temp_v0_2;
        D_8008E826 = M2C_FIELD(eventTimerTarget, u16 *, 0x16A);
        return;
    }
    M2C_FIELD(gEventTimer, M2C_UNK **, 0x120) = &gEventTimerCameraConfig;
    M2C_FIELD(gEventTimer, s16 *, 0x15C) = (s16) M2C_FIELD(gEventTimer, s16 *, 0x160);
    updateEventCamera();
    M2C_FIELD(gEventTimer, s16 *, 0x160) = (s16) M2C_FIELD(gEventTimer, s16 *, 0x15C);
    D_8008E946 = func_8001DB58(var_a2, &D_8008E8F0);
    D_8008E910 = M2C_FIELD(var_a2, f64 *, 0x40);
    D_8008E918 = M2C_FIELD(var_a2, f64 *, 0x48);
    D_8008E920 = M2C_FIELD(var_a2, f64 *, 0x50);
    temp_v0_3 = func_80020674(&D_8008E8F0);
    temp_v0_2 = temp_v0_3;
    updateTrackNeighbors(temp_v0_3, M2C_FIELD(gEventTimer, s16 *, 0x15E));
    M2C_FIELD(gEventTimer, s16 *, 0x15E) = (s16) temp_v0_2;
    D_8008E944 = (s16) temp_v0_2;
}
