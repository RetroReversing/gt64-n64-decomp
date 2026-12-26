f32 func_8004FD40(f32, f32);
extern u8 D_80093280[];
extern f32 D_800AB9E0;

void func_800383F0(void *arg0, s16 arg1, f32 arg2) {
    f32 temp_fa1;
    f32 temp_fv0_2;
    f32 var_fa1;
    f64 temp_fv0;
    f64 var_fv1;
    void *temp_v0;

    temp_fv0 = *(f64 *)((u8 *)arg0 + 0x158);
    var_fa1 = arg2;
    if (temp_fv0 < 0.0) {
        var_fv1 = -temp_fv0;
    } else {
        var_fv1 = temp_fv0;
    }
    if (var_fv1 > 80.0) {
        if (var_fa1 >= 30.0f) {
            var_fa1 = 30.0f;
        }
        temp_fa1 = (f32) ((f64) var_fa1 * 3.0);
        temp_fv0_2 = func_8004FD40((f32) ((f64) (temp_fa1 / 180.0f) * D_800AB9E0), temp_fa1);
        temp_v0 = (u8 *)D_80093280 + arg1 * 0x10;
        *(f32 *)((u8 *)*(void **)((u8 *)arg0 + 0x3D8) + 0x1C) = (f32) (*(f32 *)((u8 *)temp_v0 + 0) * temp_fv0_2);
        *(f32 *)((u8 *)*(void **)((u8 *)arg0 + 0x3DC) + 0x1C) = (f32) (*(f32 *)((u8 *)temp_v0 + 4) * temp_fv0_2);
        *(f32 *)((u8 *)*(void **)((u8 *)arg0 + 0x3E0) + 0x1C) = (f32) (*(f32 *)((u8 *)temp_v0 + 8) * temp_fv0_2);
        *(f32 *)((u8 *)*(void **)((u8 *)arg0 + 0x3E4) + 0x1C) = (f32) (*(f32 *)((u8 *)temp_v0 + 0xC) * temp_fv0_2);
    }
}
