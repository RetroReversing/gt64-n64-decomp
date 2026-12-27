#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct FloatVector {
    f32 x;
    f32 y;
    f32 z;
} FloatVector;

typedef struct VectorTable {
    u8 pad00[4];
    const FloatVector *vectors;
} VectorTable;

typedef struct VectorSelector {
    unsigned char unused : 1;
    unsigned char negate_x : 1;
    unsigned char negate_y : 1;
    unsigned char negate_z : 1;
    unsigned char index : 4;
} VectorSelector;

typedef char VerifySelectorSize[(sizeof(VectorSelector) == 1) ? 1 : -1];

void func_80041C74(VectorTable *table, VectorSelector selector, f32 *x, f32 *y, f32 *z) {
    *x = table->vectors[selector.index].x;
    if (selector.negate_x != 0) {
        *x = 0.0f - *x;
    }
    *y = table->vectors[selector.index].y;
    if (selector.negate_y != 0) {
        *y = 0.0f - *y;
    }
    *z = table->vectors[selector.index].z;
    if (selector.negate_z != 0) {
        *z = 0.0f - *z;
    }
}

