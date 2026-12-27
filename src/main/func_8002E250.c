#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct MotionInput {
    u8 pad00[4];
    f32 left;
    u8 pad08[0xC];
    f32 right;
} MotionInput;

typedef struct MotionAxis {
    u8 pad00[0x28];
    f64 divisor;
    f64 result;
    f64 product;
    u8 pad40[0x68];
} MotionAxis;

typedef struct Motion {
    u8 pad00[4];
    MotionInput *input;
    MotionAxis left;
    MotionAxis right;
    u8 pad158[0x68];
    f64 leftScale;
    f64 rightScale;
    u8 pad1D0[8];
    f64 leftLimit;
    f64 rightLimit;
    u8 pad1E8[0xD8];
    f64 current;
} Motion;

f64 func_8002FE4C(f64, f64, f64, f64, f64);
f64 func_8002DF20(f64, f64);

void func_8002E250(Motion *state, f64 input) {
    f64 desired;
    f64 magnitude;
    f64 leftProduct;
    f64 rightProduct;
    f64 leftResult;
    f64 rightResult;
    MotionAxis *left;
    MotionAxis *right;

    left = &state->left;
    right = &state->right;
    desired = func_8002FE4C(input, state->input->right, state->input->left, state->leftLimit, state->rightLimit);
    if (state->current < desired) {
        state->current += (desired - state->current) * 0.5;
    } else if (desired < state->current) {
        state->current -= (state->current - desired) * 0.5;
    }
    magnitude = state->current < 0.0 ? -state->current : state->current;
    if (magnitude < 1.0) {
        state->current = 0.0f;
    }
    leftProduct = state->leftScale * state->current;
    rightProduct = state->rightScale * state->current;
    leftResult = func_8002DF20(leftProduct, left->divisor);
    rightResult = func_8002DF20(rightProduct, right->divisor);
    magnitude = leftResult < 0.0 ? -leftResult : leftResult;
    if (magnitude < 1.0) {
        leftResult = 0.0f;
    }
    magnitude = rightResult < 0.0 ? -rightResult : rightResult;
    if (magnitude < 1.0) {
        rightResult = 0.0f;
    }
    left->result = leftResult;
    right->result = rightResult;
    left->product = leftProduct;
    right->product = rightProduct;
}

