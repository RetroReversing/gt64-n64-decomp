/* its saved C fitted to the target by autopilot */
s32 func_8002FAB4(f64 *, f64 *, s32, f64, f32, f32);
f64 func_8002FBE0(f64, f64);
s32 func_8003EE1C(void *);
extern f32 D_800ABA04;
extern void *D_801652E4;
extern void *D_801652E0;
extern void *D_800DB5D0;
extern void *D_801652E8;
extern void *D_801652F8;
extern void *D_80165348;
extern f64 D_80165384;
extern f64 D_80165388;
extern void *D_80165390;

void func_80038C00(f64 arg0, f64 arg1) {
    f64 sp90;
    f64 sp88;
    f64 sp80;
    f64 sp78;
    f32 temp_f22;
    f64 var_f20;
    s16 var_s1;
    s32 var_s4;

    var_f20 = 0.0;
    temp_f22 = D_800ABA04;
    var_s4 = 0;
    do {
        var_f20 += arg1;
        var_s1 = 0;
        *(f64 *)((char *)D_800DB5D0 + 0x60) = *(f64 *)((char *)D_800DB5D0 + 0x60) * temp_f22;
        func_8002FAB4(&sp90, &sp80, 0.0, D_80165384 + var_f20, 0.0, arg0);
        *(f64 *)((char *)*(void **)((char *)&D_801652E8 + 0xC) + 0x40) =
            *(f64 *)((char *)&D_801652F8 + 0x18) - (*(f64 *)((char *)D_801652E4 + 0x40) - (*(f64 *)((char *)D_800DB5D0 + 0x78) + sp90));
        *(f64 *)((char *)*(void **)((char *)&D_801652E8 + 0xC) + 0x48) =
            *(f64 *)((char *)&D_80165348 + 0x18) - (*(f64 *)((char *)D_801652E4 + 0x50) - (*(f64 *)((char *)D_800DB5D0 + 0x88) + sp80));
        func_8003EE1C((char *)*(void **)((char *)&D_801652E8 + 0xC) + 0x68);
        *(f64 *)((char *)*(void **)((char *)&D_801652E8 + 8) + 0x40) =
            *(f64 *)((char *)&D_801652F8 + 0x10) - (*(f64 *)((char *)D_801652E4 + 0x40) - (*(f64 *)((char *)D_800DB5D0 + 0x78) + sp90));
        *(f64 *)((char *)*(void **)((char *)&D_801652E8 + 8) + 0x48) =
            *(f64 *)((char *)&D_80165348 + 0x10) - (*(f64 *)((char *)D_801652E4 + 0x50) - (*(f64 *)((char *)D_800DB5D0 + 0x88) + sp80));
        func_8003EE1C((char *)*(void **)((char *)&D_801652E8 + 8) + 0x68);
        var_s4 += 1;
        if (*(f32 *)((char *)*(void **)((char *)&D_801652E8 + 0xC) + 0x24) < 0.0f) {
            var_s1 = 1;
        }
        if (*(f32 *)((char *)*(void **)((char *)&D_801652E8 + 8) + 0x24) < 0.0f) {
            var_s1 |= 2;
        }
    } while (var_s1 != 3 && var_s4 < 5);
    func_8002FAB4(&sp88, &sp78, 0.0, D_80165388 + var_f20, 0.0, arg0);
    *(f64 *)((char *)D_801652E0 + 0x78) = *(f64 *)((char *)D_800DB5D0 + 0x78) + sp88;
    *(f64 *)((char *)D_801652E0 + 0x88) = *(f64 *)((char *)D_800DB5D0 + 0x88) + sp78;


    *(f32 *)((char *)D_80165390 + 0x3A8) = (f32)(func_8002FBE0(*(f64 *)((char *)D_80165390 + 0x3C0), arg0) * 0.25);
}
