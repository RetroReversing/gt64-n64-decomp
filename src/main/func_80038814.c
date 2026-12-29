#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Scene {
    u8 pad0[0x24];
    f32 flag24;
    u8 pad28[0x18];
    f64 x;
    u8 pad48[8];
    f64 z;
    u8 pad58[8];
    f64 magnitude;
    u8 pad68[0x10];
    f64 offset_x;
    u8 pad80[8];
    f64 offset_z;
} Scene;
typedef struct {
    u8 pad0[0x24];
    f32 unk24;
    u8 pad28[0x18];
    f64 unk40;
    f64 unk48;
} Rec_item1;
typedef struct {
    u8 pad0[0x24];
    f32 unk24;
    u8 pad28[0x18];
    f64 unk40;
    f64 unk48;
} Rec_item2;
typedef struct {
    u8 pad0[0x40];
    f64 unk40;
    u8 pad48[8];
    f64 unk50;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x78];
    f64 unk78;
    u8 pad80[8];
    f64 unk88;
} Rec_D_801652E0;
typedef struct {
    u8 pad0[0x60];
    f64 unk60;
    u8 pad68[0x10];
    f64 unk78;
    u8 pad80[8];
    f64 unk88;
} Rec_D_801652E4;
typedef struct {
    u8 pad0[0x3A8];
    f32 unk3A8;
    u8 pad3AC[0x14];
    f64 unk3C0;
} Rec_D_80165390;
extern Rec_D_800DB5D0 *D_800DB5D0;
extern Rec_D_801652E0 *D_801652E0;
extern Rec_D_801652E4 *D_801652E4;
extern Rec_D_80165390 *D_80165390;
extern Scene *D_801652E8[];
extern f64 D_801652F8[];
extern f64 D_80165348[];
extern f64 D_80165378, D_80165388;
extern f64 D_800AB9E8, D_800AB9F0;
f64 func_8002FB58(f64);
f64 func_8002FBE0(f64, f64);
void func_8002FAB4(f64 *, f64 *, f64, f64);
void func_8003EE1C(void *);
typedef struct CameraDisplacements {
    f64 finalZ;
    f64 loopZ;
    f64 finalX;
    f64 loopX;
} CameraDisplacements;

void func_80038814(f64 arg0, f64 arg1) {
    f64 temp_fs3;
    f64 var_fs0;
    CameraDisplacements offsets;
    s16 var_s1;
    s16 var_s4;

    var_fs0 = 0.0;
    temp_fs3 = func_8002FB58(arg0 + D_800AB9E8);
    for (var_s4 = 0; var_s4 < 5; var_s4++) {
        var_fs0 += arg1;
        var_s1 = 0;
        D_801652E4->unk60 *= 0.8;
        func_8002FAB4(&offsets.loopX, &offsets.loopZ, D_80165378 + var_fs0, temp_fs3);
        ((Rec_item1 *) D_801652E8[0])->unk40 = D_801652F8[0] - (D_800DB5D0->unk40 - (D_801652E0->unk78 + offsets.loopX));
        ((Rec_item1 *) D_801652E8[0])->unk48 = D_80165348[0] - (D_800DB5D0->unk50 - (D_801652E0->unk88 + offsets.loopZ));
        func_8003EE1C((u8 *) ((u8 *) (Rec_item1 *) D_801652E8[0] + 0x68));
        ((Rec_item2 *) D_801652E8[1])->unk40 = D_801652F8[1] - (D_800DB5D0->unk40 - (D_801652E0->unk78 + offsets.loopX));
        ((Rec_item2 *) D_801652E8[1])->unk48 = D_80165348[1] - (D_800DB5D0->unk50 - (D_801652E0->unk88 + offsets.loopZ));
        func_8003EE1C((u8 *) ((u8 *) (Rec_item2 *) D_801652E8[1] + 0x68));
        if (((Rec_item1 *) D_801652E8[0])->unk24 < 0.0f) {
            var_s1 = 1;
        }
        if (((Rec_item2 *) D_801652E8[1])->unk24 < 0.0f) {
            var_s1 |= 2;
        }
        if (var_s1 == 3) {
            break;
        }
    }
    func_8002FAB4(&offsets.finalX, &offsets.finalZ, D_80165388 + var_fs0, temp_fs3);
    D_801652E4->unk78 = D_801652E0->unk78 + offsets.finalX;
    D_801652E4->unk88 = D_801652E0->unk88 + offsets.finalZ;
    D_801652E0->unk78 += offsets.loopX;
    D_801652E0->unk88 += offsets.loopZ;
    temp_fs3 = func_8002FB58(temp_fs3 + 180.0);
    D_80165390->unk3A8 = (f32) (func_8002FBE0(D_80165390->unk3C0, temp_fs3) * 0.25);
}

