#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct DrawCoordinates { u8 pad00[0xC]; s16 x; s16 y; } DrawCoordinates;
typedef struct MotionDisplay {
    u8 pad00[0xC]; struct MotionDisplay *child; u8 pad10[0x30]; f64 x;
    u8 pad48[8]; f64 z; u8 pad58[8]; f32 angle; f32 baseAngle;
    u8 pad68[0x24]; DrawCoordinates *output; u8 pad90[0x90]; s16 originX; s16 originY;
} MotionDisplay;
extern MotionDisplay *D_800DB5D0;
extern MotionDisplay *D_800DB5D4;
extern s16 D_80160900;
extern s16 D_80160902;
extern f32 D_80160904;
void func_8000DEA8(u8);
void func_8000BFFC(void);

void func_800222B0(void) {
    s16 x;
    s16 y;
    DrawCoordinates *output;
    D_800DB5D4 = D_800DB5D0->child;
    D_800DB5D0->angle = (f32)((f64)D_800DB5D4->baseAngle + 180.0);
    x = D_800DB5D0->originX + (s16)(s32)(D_800DB5D4->x / 500.0);
    y = D_800DB5D0->originY + (s16)(s32)(D_800DB5D4->z / 500.0);
    D_80160904 = D_800DB5D0->angle;
    D_80160900 = x - D_800DB5D0->originX;
    D_80160902 = y - D_800DB5D0->originY;
    func_8000DEA8(1);
    output = D_800DB5D0->output;
    output->x = x;
    output->y = y;
    func_8000BFFC();
}

