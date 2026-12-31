#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct PositionInput {
    u8 pad00[6];
    u16 tableIndex;
    u8 pad08[0xC];
    u16 mode;
} PositionInput;

typedef struct PositionState {
    PositionInput *input;
    u8 pad04[0x94];
    f64 scale;
    f64 x;
    f64 y;
    u8 padB0[0x90];
    f64 nextScale;
    f64 nextX;
    f64 nextY;
} PositionState;

typedef struct ScaleRow {
    f32 scale;
    f32 remainder[2];
} ScaleRow;

extern f32 gStartPosCoordTable[];
extern ScaleRow carScaleTable[];
extern ScaleRow D_80093548[];
extern f64 kPositionScaleBase;
extern f64 kPositionResetScale;

/* Resets a position state to the start point and scale for the given mode (0 or 1), and copies those values into the pending next-frame fields. */ void func_8003CABC(PositionState *state, u16 mode) {
    PositionInput *input;

    if (mode == 0) {
        state->input->mode = 0;
        input = state->input;
        state->x = gStartPosCoordTable[input->tableIndex];
        state->y = gStartPosCoordTable[input->tableIndex];
        state->scale = carScaleTable[input->tableIndex].scale * kPositionScaleBase;
    } else if (mode == 1) {
        state->input->mode = 1;
        input = state->input;
        state->x = gStartPosCoordTable[input->tableIndex + 5];
        state->y = gStartPosCoordTable[input->tableIndex + 5];
        state->scale = D_80093548[input->tableIndex].scale * kPositionResetScale;
    }

    state->nextX = state->x;
    state->nextY = state->y;
    state->nextScale = state->scale;
}

