#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { f32 a, b, c, d; } ScaleRow;
typedef struct { u8 pad0[0x1C]; f32 output; } ScaleDest;
typedef struct { u8 pad0[0x158]; f64 value; u8 pad160[0x278]; ScaleDest *dest[4]; } ScaleOwner;
f32 func_8004FD40(f32); /* matched callee */
extern ScaleRow D_80093280[];
extern f64 D_800AB9E0;

void func_800383F0(ScaleOwner *arg0, s16 arg1, f32 arg2) {
    f32 temp_fv0_2;
    
    f64 temp_fv0;
    f64 var_fv1;
    ScaleRow *temp_v0;

    temp_fv0 = arg0->value;
    if (temp_fv0 < 0.0) {
        var_fv1 = -temp_fv0;
    } else {
        var_fv1 = temp_fv0;
    }
    if (var_fv1 > 80.0) {
        if (arg2 >= 30.0f) {
            arg2 = 30.0f;
        }
        arg2 = (f32) ((f64) arg2 * 3.0);
        temp_fv0_2 = func_8004FD40((f32) ((f64) (arg2 / 180.0f) * D_800AB9E0));
        temp_v0 = &D_80093280[arg1];
        arg0->dest[0]->output = (f32) (temp_v0->a * temp_fv0_2);
        arg0->dest[1]->output = (f32) (temp_v0->b * temp_fv0_2);
        arg0->dest[2]->output = (f32) (temp_v0->c * temp_fv0_2);
        arg0->dest[3]->output = (f32) (temp_v0->d * temp_fv0_2);
    }
}

