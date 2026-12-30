#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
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

M2C_UNK queueTextDraw(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
s32 findTargetTrackEntry();
M2C_UNK updateEventTimerCameraTrack(void *);

typedef struct EventTimerNode {
    u8 pad0[0xC];
    struct EventTimerNode *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[2];
    u16 finishBit;
    u8 pad24[0x38];
    f32 unk5C;
    u8 pad60[4];
    f32 unk64;
    u8 pad68[0xA0];
    s32 unk108;
    f32 unk10C;
    f32 unk110;
    u8 pad114[0xE];
    u8 unk122;
} EventTimerNode;

extern EventTimerNode *gEventTimer;
extern EventTimerNode *eventTimerTarget;
extern u16 padButtonsPressed;

/* Runs the finish sequence: draws the "FINISH!!" banner, copies the timing values into the
 * target, counts the finish timer down, and marks the grandchild target once it expires. */
void func_80015C90(void) {
    eventTimerTarget = gEventTimer->child;
    queueTextDraw("FINISH!!", 0x60, 0x94, 6, 3);
    updateEventTimerCameraTrack(eventTimerTarget);
    eventTimerTarget->unk108 = findTargetTrackEntry();
    eventTimerTarget->unk10C = gEventTimer->unk64;
    eventTimerTarget->unk110 = gEventTimer->unk5C;
    gEventTimer->timer -= 0x14D;
    if (gEventTimer->timer < 0x249F0 && (gEventTimer->timer < 0 || (padButtonsPressed & 0xC000))) {
        eventTimerTarget = gEventTimer->child->child;
        eventTimerTarget->unk122 |= gEventTimer->finishBit;
        gEventTimer->timer = -1;
    }
}

