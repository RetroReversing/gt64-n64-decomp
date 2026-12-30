#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct SnapshotState {
    u8 unk00[0x60];
    s32 valueA;
    u8 unk64[0x4];
    s32 valueB;
    u8 unk6C[0x8];
    s32 cursorSlots[5];
    s32 valueASlots[5];
    s32 valueBSlots[5];
    u8 unkB0[0x18];
    u16 halfA;
    u16 halfB;
    u8 unkCC[0x2];
    u16 halfASlots[5];
    u16 halfBSlots[5];
    u8 unkE2[0xA];
    u8 index;
    u8 unkED[0x2];
    u8 byteA;
    u8 byteB;
    u8 unkF1[0x1C];
    u8 tagSlots[5];
    u8 byteASlots[5];
    u8 byteBSlots[5];
} SnapshotState;

/* Pops the top snapshot slot. While the slot still holds references (0xFF means permanent), it restores the saved values and returns its cursor; once the last reference is gone the slot is removed and cursorIn is returned. */ /* Pops the top snapshot slot. While the slot still holds references (0xFF means permanent), it restores the saved values and returns its cursor; once the last reference is gone the slot is removed and cursorIn is returned. */ s32 func_80044DF8(SnapshotState *state, s32 cursorIn) {
    s32 index = state->index - 1;

    if (state->tagSlots[index] != 0xFF) {
        if (--state->tagSlots[index] == 0) {
            state->index = index;
            index = -1;
        }
    }
    if (index >= 0) {
        cursorIn = state->cursorSlots[index];
        state->valueA = state->valueASlots[index];
        state->valueB = state->valueBSlots[index];
        state->byteA = state->byteASlots[index];
        state->byteB = state->byteBSlots[index];
        state->halfA = state->halfASlots[index];
        state->halfB = state->halfBSlots[index];
    }
    return cursorIn;
}

