#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    f32 output;
    f32 scale;
} Rates;

typedef struct {
    u8 pad00[0x4];
    Rates *rates;
    u8 pad08[0x18];
    f64 left;
    u8 pad28[0xA0];
    f64 right;
    u8 padD0[0xDC];
    f32 unk1AC;
    f64 leftOut;
    f64 rightOut;
    f64 leftWeight;
    f64 rightWeight;
} State;

/* Splits the total of the left and right inputs into weights (each side's share of the total, subtracted from 1), then stores the weights and each weight scaled by the rate. */ void func_80033794(State *state) {
    f64 left = state->left;
    f64 right = state->right;
    Rates *rates = state->rates;
    f64 scale = rates->scale;
    f64 total = left + right;
    f64 lw = 1.0 - (left / total);
    f64 rw = 1.0 - (right / total);
    state->leftWeight = lw;
    state->rightWeight = rw;
    state->leftOut = scale * lw;
    state->rightOut = scale * rw;
    state->unk1AC = total;
    state->unk1AC = rates->output;
}

