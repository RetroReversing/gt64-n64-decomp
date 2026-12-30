#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

typedef struct {
    u8 pad[0x16A];
    u16 mode;
} Inner;
typedef struct {
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ Inner *inner;
    /* 0x010 */ u8 pad1[0x12];
    /* 0x022 */ u16 index;
    /* 0x024 */ u8 pad2[0x12C];
    /* 0x150 */ s16 channel;
    /* 0x152 */ s16 unk152;                         /* inferred */
} State;                                            /* size = 0x154 */
extern u8 gEventTimerCameraConfig[];
extern State *gEventTimer;
extern Inner *eventTimerTarget;
extern u16 eventTimerVariantFlag;


M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sprintf(u8 *, M2C_UNK *);                   /* extern */
extern M2C_UNK gEventTimerResultText;
extern M2C_UNK gEventTimerTexts;
extern M2C_UNK eventTimerSelectMode;
extern M2C_UNK setupConPaneEventTimer;
extern M2C_UNK eventTimerSetupCarNavi;
extern M2C_UNK initEventBackground;

/* Sets up the VIEW CONTROL event timer phase: writes its label, registers the three phase callbacks, and resets the camera state. */ void func_800135AC(void) {
    sprintf(&gEventTimer->pad2[2], "VIEW CONTROL");
    eventTimerTarget = gEventTimer->inner;
    eventTimerAdd(&setupConPaneEventTimer, 0x1410, 1);
    eventTimerAdd(&eventTimerSetupCarNavi, 0x1420, 1);
    eventTimerAdd(&initEventBackground, 0x1810, 1);
    gEventTimer->index = 1;
    M2C_FIELD(gEventTimer, f32 *, 0x64) = 0.0f;
    M2C_FIELD(gEventTimer, u8 **, 0x120) = gEventTimerCameraConfig;
    M2C_FIELD(gEventTimer, f32 *, 0x128) = 0.0f;
    M2C_FIELD(gEventTimer, f32 *, 0x12C) = 0.0f;
    M2C_FIELD(gEventTimer, f32 *, 0x124) = 1.0f;
    M2C_FIELD(gEventTimer, s16 *, 0x80) = 0;
    if (eventTimerVariantFlag != 0x1234) {
        M2C_FIELD(gEventTimerCameraConfig, s16 *, 0x58) = 0xB;
        M2C_FIELD(gEventTimerCameraConfig, s16 *, 0x5A) = 7;
        M2C_FIELD(gEventTimerCameraConfig, s16 *, 0x5C) = 1;
    } else {
        M2C_FIELD(gEventTimerCameraConfig, s16 *, 0x58) = 7;
        M2C_FIELD(gEventTimerCameraConfig, s16 *, 0x5A) = 0xB;
        M2C_FIELD(gEventTimerCameraConfig, s16 *, 0x5C) = 1;
    }
    M2C_FIELD(gEventTimer, u16 *, 0x158) = (u16) eventTimerTarget->mode;
    gEventTimer->channel = -1;
    gEventTimer->unk152 = gEventTimer->channel + 1;
    M2C_FIELD(gEventTimer, s16 *, 0x154) = -1;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0x148) = &gEventTimerResultText;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0x14C) = &gEventTimerTexts;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &eventTimerSelectMode;
}

