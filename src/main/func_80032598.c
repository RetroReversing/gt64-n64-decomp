#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
extern s32 **D_800DB5D0;
void func_8003243C(u8 arg0, f32 arg1, f32 arg2);
void func_800326EC(void);
extern f64 D_800AB720;
extern f32 D_800AB728;

typedef struct {
    char pad0[0x64];
    f32 m64;
    char pad68[0xC0];
    f64 m128;
    char pad130[0x8];
    f64 m138;
    char pad140[0x10];
    f32 m150;
    f32 m154;
    f32 m158;
} Rec_func_80032598_D_800DB5D0;
typedef struct {
    char pad0[0x158];
    f64 m158;
    char pad160[0x8];
    f64 m168;
    char pad170[0x9];
    u8 m179;
    char pad17A[0x26];
    f64 m1A0;
    char pad1A8[0x40];
    f64 m1E8;
    char pad1F0[0xD8];
    f64 m2C8;
    char pad2D0[0xE8];
    f64 m3B8;
} Rec_func_80032598_arg0;
typedef struct {
    char pad0[0x58];
    f64 m58;
    f64 m60;
    f64 m68;
} Rec_func_80032598_temp_v0;

void func_80032598(u8 *arg0) {
    f32 D_800AB728_value;
    f64 D_800AB720_value;
    f64 temp_fv0_2;
    f32 var_fv1_2;
    f64 temp_fv0;
    f64 var_fv1;
    void *temp_v0;

    (((Rec_func_80032598_D_800DB5D0 *) D_800DB5D0)->m128) = (f64) (((Rec_func_80032598_D_800DB5D0 *) D_800DB5D0)->m138);
    (((Rec_func_80032598_D_800DB5D0 *) D_800DB5D0)->m64) = (f32) (((Rec_func_80032598_arg0 *) arg0)->m3B8);
    temp_v0 = arg0 + 0xB0;
    func_800326EC();
    (((Rec_func_80032598_D_800DB5D0 *) D_800DB5D0)->m150) = (f32) (((Rec_func_80032598_arg0 *) arg0)->m1A0);
    (((Rec_func_80032598_D_800DB5D0 *) D_800DB5D0)->m154) = (f32) (((Rec_func_80032598_temp_v0 *) temp_v0)->m58);
    (((Rec_func_80032598_D_800DB5D0 *) D_800DB5D0)->m158) = (f32) (((Rec_func_80032598_temp_v0 *) temp_v0)->m60);
    (((Rec_func_80032598_D_800DB5D0 *) D_800DB5D0)->m158) += (f32) (((Rec_func_80032598_temp_v0 *) temp_v0)->m68);
    temp_fv0 = (((Rec_func_80032598_arg0 *) arg0)->m1E8);
    if (temp_fv0 < 0.0) {
        var_fv1 = -temp_fv0;
    }
 else {
        var_fv1 = temp_fv0;
    }
    temp_fv0_2 = (((Rec_func_80032598_arg0 *) arg0)->m168);
    (((Rec_func_80032598_arg0 *) arg0)->m2C8) += var_fv1;
    D_800AB720_value = 11000.0;
    if (D_800AB720_value <= (f64) temp_fv0_2) {
        D_800AB728_value = D_800AB728;
        var_fv1_2 = D_800AB728_value;
    }
 else {
        var_fv1_2 = (f32) temp_fv0_2;
    }
    func_8003243C((((Rec_func_80032598_arg0 *) arg0)->m179), var_fv1_2, (f32) (((Rec_func_80032598_arg0 *) arg0)->m158));
}

