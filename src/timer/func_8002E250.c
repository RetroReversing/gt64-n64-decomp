#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct SteeringInput {
    u8 pad00[4];
    f32 left;
    u8 pad08[0xC];
    f32 right;
} SteeringInput;

typedef struct SteeringAxis {
    u8 pad00[0x28];
    f64 divisor;
    f64 result;
    f64 product;
    u8 pad40[0x68];
} SteeringAxis;

typedef struct SteeringState {
    u8 pad00[4];
    SteeringInput *input;
    SteeringAxis left;
    SteeringAxis right;
    u8 pad158[0x68];
    f64 leftScale;
    f64 rightScale;
    u8 pad1D0[8];
    f64 leftLimit;
    f64 rightLimit;
    u8 pad1E8[0xD8];
    f64 current;
} SteeringState;

f64 computeSteeringRatio(f64, f64, f64, f64, f64);
f64 scaleOverDivisor(f64, f64);

/* Eases the current steering value toward the stick target, zeroes near-dead values, then writes the left and right axis outputs. */
void func_8002E250(SteeringState *state, f64 input) {
    f64 desired;
    f64 magnitude;
    f64 leftProduct;
    f64 rightProduct;
    f64 leftResult;
    f64 rightResult;
    SteeringAxis *left;
    SteeringAxis *right;

    left = &state->left;
    right = &state->right;
    desired = computeSteeringRatio(input, state->input->right, state->input->left, state->leftLimit, state->rightLimit);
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
    leftResult = scaleOverDivisor(leftProduct, left->divisor);
    rightResult = scaleOverDivisor(rightProduct, right->divisor);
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
