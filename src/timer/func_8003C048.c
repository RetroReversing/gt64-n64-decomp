#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 gameRandom(void);                             /* extern */
extern f64 kWheelSlipOffsetScale;
extern f64 kWheelSlipScaleKind2;
extern f64 kWheelSlipOffsetScaleB;
extern f64 kWheelSlipAboveFiveScale;
extern f64 kWheelSlipScaleKind0;

/* Random wheel slip offset for a slip kind (0-5); a nonzero limit sets the minimum magnitude in the same direction. */ f32 func_8003C048(s32 kind, f32 limit) {
int *__repair_home0 = &kind;



    f32 slip4;
    f32 slip5;
    f32 slip2;
    f32 slip0;
    f32 slip1;
    f32 offset;
    u32 roll4;
    u32 roll2;
    u32 roll1;
    u32 roll5;
    u32 roll0;
    u32 kindIndex;

    kindIndex = (*__repair_home0) & 0xFFFF;
    switch (kindIndex) {
    case 4:
        roll4 = gameRandom() % 40U;
        slip4 = (f32) roll4;

        offset = (f32) (((f64) slip4 - 20.0) * kWheelSlipOffsetScale);
        break;
    case 2:
        roll2 = gameRandom() % 20U;
        slip2 = (f32) roll2;

        offset = (f32) (((f64) slip2 - 10.0) * kWheelSlipScaleKind2);
        break;
    case 1:
        roll1 = gameRandom() % 10U;
        slip1 = (f32) roll1;

        offset = (f32) (((f64) slip1 - 5.0) * kWheelSlipOffsetScaleB);
        break;
    case 5:
        roll5 = gameRandom() % 10U;
        slip5 = (f32) roll5;

        offset = (f32) (((f64) slip5 - 5.0) * kWheelSlipAboveFiveScale);
        break;
    case 0:
        roll0 = gameRandom() % 50U;
        slip0 = (f32) roll0;

        offset = (f32) (((f64) slip0 - 25.0) * kWheelSlipScaleKind0);
        break;
    default:
        offset = 0.0f;
        break;
    }
    if ((offset >= 0.0f) && (limit >= 0.0f)) {
        if (offset < limit) offset = limit;
    } else if ((offset <= 0.0f) && (limit <= 0.0f) && (limit < offset)) {
        offset = limit;
    }
    return offset;
}

