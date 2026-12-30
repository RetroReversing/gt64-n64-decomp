#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct { f32 a, b, c, d; } ScaleRow;
typedef struct { u8 pad0[0x1C]; f32 output; } ScaleDest;
typedef struct { u8 pad0[0x158]; f64 value; u8 pad160[0x278]; ScaleDest *dest[4]; } ScaleOwner;
f32 sinRadians(f32); /* matched callee */
extern ScaleRow gWobbleScaleRows[];
extern f64 D_800AB9E0;

/* When the owner's value is large, scales a per-index table row by a sine of the amplitude and writes it to the four output slots. */ void func_800383F0(ScaleOwner *owner, s16 index, f32 amplitude) {
    f32 wobble;
    
    f64 temp_fv0;
    f64 absValue;
    ScaleRow *row;

    temp_fv0 = owner->value;
    if (temp_fv0 < 0.0) {
        absValue = -temp_fv0;
    } else {
        absValue = temp_fv0;
    }
    if (absValue > 80.0) {
        if (amplitude >= 30.0f) {
            amplitude = 30.0f;
        }
        amplitude = (f32) ((f64) amplitude * 3.0);
        wobble = sinRadians((f32) ((f64) (amplitude / 180.0f) * D_800AB9E0));
        row = &gWobbleScaleRows[index];
        owner->dest[0]->output = (f32) (row->a * wobble);
        owner->dest[1]->output = (f32) (row->b * wobble);
        owner->dest[2]->output = (f32) (row->c * wobble);
        owner->dest[3]->output = (f32) (row->d * wobble);
    }
}

