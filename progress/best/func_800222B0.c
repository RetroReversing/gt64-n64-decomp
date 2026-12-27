typedef struct DrawCoordinates {
    u8 pad00[0xC];
    s16 x;
    s16 y;
} DrawCoordinates;

typedef struct MotionDisplay {
    u8 pad00[0xC];
    struct MotionDisplay *child;
    u8 pad10[0x30];
    f64 x;
    u8 pad48[8];
    f64 z;
    u8 pad58[8];
    f32 angle;
    f32 baseAngle;
    u8 pad68[0x24];
    DrawCoordinates *output;
    u8 pad90[0x90];
    s16 originX;
    s16 originY;
} MotionDisplay;

extern MotionDisplay *D_800DB5D0;
extern MotionDisplay *D_800DB5D4;
extern f64 D_800AADD0;
extern f64 D_800AADD8;
extern s16 D_80160900;
extern s16 D_80160902;
extern f32 D_80160904;

void func_8000DEA8(u8);
void func_8000BFFC(void);

void func_800222B0(void) {
    MotionDisplay *state = D_800DB5D0;
    DrawCoordinates *output;
    s16 x;
    s16 y;
    f64 divisor = D_800AADD0;

    D_800DB5D4 = state->child;
    state->angle = (f32)((f64)D_800DB5D4->baseAngle + D_800AADD8);
    state = D_800DB5D0;
    x = (s16)((u32)(s32)state->originX + (u32)(s32)(D_800DB5D4->x / divisor));
    y = (s16)((u32)(s32)state->originY + (u32)(s32)(D_800DB5D4->z / divisor));
    D_80160904 = state->angle;
    D_80160900 = x - state->originX;
    D_80160902 = y - state->originY;
    func_8000DEA8(1);
    output = D_800DB5D0->output;
    output->x = x;
    output->y = y;
    func_8000BFFC();
}
