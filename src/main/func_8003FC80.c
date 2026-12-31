#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))

typedef struct {
    u8 pad[0x16A];
    u16 mode;
} Inner;
typedef struct {
    u8 pad0[0xC];
    Inner *inner;
    u8 pad1[0x12];
    u16 index;
    u8 pad2[0x12C];
    s16 channel;
} State;
extern const u8 gMotionSurfaceClass[];
extern State *gEventTimer;
extern Inner *eventTimerTarget;
extern const s32 gSurfaceClassPackedA[];
extern const u8 motionSurfaceClassSubIndex[];
extern const s32 gSurfaceClassCodeTableB[];
typedef void (*StateUpdate)(void);
extern void func_8003FD5C(void);

void func_8003FC80(void) {
    u16 temp_a0;
    u16 temp_t2;
    u8 *temp_v1;

    eventTimerTarget = gEventTimer->inner;
    gEventTimer->index = M2C_FIELD(eventTimerTarget, u16 *, 0x22);
    temp_v1 = (u8 *)gEventTimer + 0x120;
    M2C_FIELD(temp_v1, u16 *, 0x4C) = gMotionSurfaceClass[M2C_FIELD(eventTimerTarget, s16 *, 0x74)];
    temp_a0 = M2C_FIELD(temp_v1, u16 *, 0x4C);
    M2C_FIELD(temp_v1, u8 *, 0x6B) = 0;
    M2C_FIELD(temp_v1, u8 *, 0x6A) = 0;
    M2C_FIELD(temp_v1, u8 *, 0x69) = 0;
    M2C_FIELD(temp_v1, u8 *, 0x6C) = 0;
    M2C_FIELD(temp_v1, u8 *, 0x6D) = 0;
    M2C_FIELD(temp_v1, u8 *, 0x64) = 0;
    M2C_FIELD(temp_v1, u8 *, 0x66) = 0;
    M2C_FIELD(temp_v1, u8 *, 0x67) = 0;
    M2C_FIELD(temp_v1, u8 *, 0x65) = M2C_FIELD(temp_v1, u8 *, 0x68) = 0;
    M2C_FIELD(temp_v1, void **, 0x40) = &gSurfaceClassPackedA[temp_a0];
    M2C_FIELD(temp_v1, void **, 0x44) = &motionSurfaceClassSubIndex[temp_a0];
    M2C_FIELD(temp_v1, void **, 0x48) = &gSurfaceClassCodeTableB[temp_a0];
    for (temp_t2 = 0; temp_t2 < 4; temp_t2++) {
        M2C_FIELD(&temp_v1[temp_t2], u8 *, 0x60) = 0;
    }
    M2C_FIELD(gEventTimer, StateUpdate *, 0) = func_8003FD5C;
}

