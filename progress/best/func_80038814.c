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
extern Scene *D_800DB5D0;
extern Scene *D_801652E0;
extern Scene *D_801652E4;
extern Scene *D_801652E8[];
extern f64 D_801652F8[];
extern f64 D_80165348[];
extern f64 D_80165378, D_80165388;
extern u8 *D_80165390;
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
    f64 temp_fs1, temp_fs3, var_fs0;
    s16 var_s1, var_s4;
    var_fs0 = 0.0;
    temp_fs3 = func_8002FB58(arg0 + D_800AB9E8);
    temp_fs1 = 0.8;
    var_s4 = 0;
    {
        CameraDisplacements offsets;

        do {
            var_fs0 += arg1;
            var_s1 = 0;
            D_801652E4->magnitude *= temp_fs1;
            func_8002FAB4(&offsets.loopX, &offsets.loopZ, D_80165378 + var_fs0, temp_fs3);
            D_801652E8[0]->x = D_801652F8[0] - (D_800DB5D0->x - (D_801652E0->offset_x + offsets.loopX));
            *(f64 *)((u8 *)D_801652E8[0] + 0x48) = D_80165348[0] - (D_800DB5D0->z - (D_801652E0->offset_z + offsets.loopZ));
            func_8003EE1C((u8 *)D_801652E8[0] + 0x68);
            D_801652E8[1]->x = D_801652F8[1] - (D_800DB5D0->x - (D_801652E0->offset_x + offsets.loopX));
            *(f64 *)((u8 *)D_801652E8[1] + 0x48) = D_80165348[1] - (D_800DB5D0->z - (D_801652E0->offset_z + offsets.loopZ));
            func_8003EE1C((u8 *)D_801652E8[1] + 0x68);
            var_s4++;
            if (D_801652E8[0]->flag24 < 0.0f) var_s1 = 1;
            if (D_801652E8[1]->flag24 < 0.0f) var_s1 |= 2;
            if (var_s1 == 3) {
                break;
            }
        } while (var_s4 < 5);
        func_8002FAB4(&offsets.finalX, &offsets.finalZ, D_80165388 + var_fs0, temp_fs3);
        D_801652E4->offset_x = D_801652E0->offset_x + offsets.finalX;
        D_801652E4->offset_z = D_801652E0->offset_z + offsets.finalZ;
        D_801652E0->offset_x = D_801652E0->offset_x + offsets.loopX;
        D_801652E0->offset_z = D_801652E0->offset_z + offsets.loopZ;
    }
    temp_fs3 = func_8002FB58(temp_fs3 + 180.0);
    *(f32 *)(D_80165390 + 0x3A8) = (f32)(func_8002FBE0(*(f64 *)(D_80165390 + 0x3C0), temp_fs3) * 0.25);
}
