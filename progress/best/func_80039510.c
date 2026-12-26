/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern int D_80165388;
extern int D_8016538C;
f64 func_8002FB58(f64 arg0);
f64 func_8002FBE0(f64 arg0, f64 arg1);
f32 func_8004FF00(f32 arg0);
f32 func_8000C25C(f64, f64);                        /* extern */
s32 func_8002FAB4(f64 *, f64 *, s32, s32, f32, f32); /* extern */
s32 func_80038C00(f64, s32);                /* extern */
s32 func_8003EE1C();
extern f64 D_800ABA30;
extern f64 D_800ABA38;
extern f64 D_800ABA40;
extern f64 D_800ABA50;
extern f64 D_800ABA50;
extern f64 D_800ABA58;
extern f64 D_800ABA60;
extern void *D_800DB5D0;
extern void *D_801652E4;
extern char D_801652E8[];
extern char D_801652F8[];
extern char D_80165348[];
extern char D_80165370[];
extern s32 D_801652E0;
extern s32 D_8016537C;
extern void *D_80165390;

typedef struct {
    char pad0[0x40];
    f64 m40;
    f64 m48;
    f64 m50;
    char pad58[0x8];
    f64 m60;
} Rec_func_80039510_temp_v0;
typedef struct {
    char pad0[0x60];
    f64 m60;
    char pad68[0x10];
    f64 m78;
    char pad80[0x8];
    f64 m88;
} Rec_func_80039510_D_801652E4;
typedef struct {
    char pad0[0x40];
    f64 m40;
    char pad48[0x8];
    f64 m50;
} Rec_func_80039510_D_800DB5D0;
typedef struct {
    char pad0[0x78];
    f64 m78;
    char pad80[0x8];
    f64 m88;
} Rec_func_80039510_D_801652E0;
typedef struct {
    char pad0[0x3A8];
    f32 m3A8;
    char pad3AC[0x14];
    f64 m3C0;
} Rec_func_80039510_D_80165390;

f32 func_80039510(f64 arg0, f64 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    f64 spC8;
    f64 spC0;
    f64 spA8;
    f32 temp_fs4;
    f64 temp_fa1;
    f64 temp_fs1;
    f64 temp_fs2;
    f64 var_fa1;
    f64 var_fs0;
    f64 var_fv1;
    s16 var_s3;
    s32 temp_v0_2;
    s32 temp_v0_3;
    void **temp_s0;
    void **temp_s4;
    void *temp_v0;

    temp_s4 = (arg4 * 4) + (s8 *)&D_801652E8;
    temp_v0 = *temp_s4;
    temp_fs1 = func_8002FB58((f64) (*(s16 *)((s8 *)D_80165370 + (arg4 * 2)) + 0xB4));
    temp_fa1 = (f64) func_8000C25C((((Rec_func_80039510_temp_v0 *) temp_v0)->m40) - (((Rec_func_80039510_temp_v0 *) temp_v0)->m50), (((Rec_func_80039510_temp_v0 *) temp_v0)->m48) - (((Rec_func_80039510_temp_v0 *) temp_v0)->m60));
    if (func_8002FBE0(temp_fs1, temp_fa1) < 0.0) {
        var_fv1 = -func_8002FBE0(temp_fs1, temp_fa1);
    }
 else {
        var_fv1 = func_8002FBE0(temp_fs1, temp_fa1);
    }
    var_fa1 = D_800ABA30 - var_fv1;
    if (var_fa1 >= 20.0) {
        var_fa1 = 20.0;
    }
    spA8 = var_fa1 * 4.5;
    temp_fs2 = D_800ABA50;
    temp_v0_2 = arg4 * 8;
    var_fs0 = func_8002FB58(arg0 + D_800ABA38);
    temp_fs4 = (f32) ((spA8 / D_800ABA40) * D_800ABA50);
    var_s3 = 0;
loop_6:
    var_fs0 += arg1;

    func_8002FAB4(&spC8, &spC0, D_801652E0, D_8016537C, 0.0, M2C_BITWISE(f32, var_fs0));
    M2C_FIELD(*temp_s4, f64 *, 0x40) = (f64) (*(s32 *)(temp_v0_2 + (s8 *)&D_801652F8) - ((((Rec_func_80039510_D_800DB5D0 *) (*(s32 ** *) &D_801652E4))->m40) - ((((Rec_func_80039510_D_801652E0 *) D_800DB5D0)->m78) + spC8)));
    M2C_FIELD(*temp_s4, f64 *, 0x48) = (f64) (*(s32 *)(temp_v0_2 + (s8 *)&D_80165348) - ((((Rec_func_80039510_D_800DB5D0 *) (*(s32 ** *) &D_801652E4))->m50) - ((((Rec_func_80039510_D_801652E0 *) D_800DB5D0)->m88) + spC0)));
    func_8003EE1C(*(s8 *) temp_s4 + 0x68);
    temp_s0 = (arg5 * 4) + (s8 *)&D_801652E8;
    if (!(M2C_FIELD(*temp_s4, f32 *, 0x24) < 0.0f)) {
        temp_v0_3 = arg5 * 8;
        M2C_FIELD(*temp_s0, f64 *, 0x40) = (f64) (*(s32 *)((s8 *)D_801652F8 + temp_v0_3) - ((((Rec_func_80039510_D_800DB5D0 *) (*(s32 ** *) &D_801652E4))->m40) - ((((Rec_func_80039510_D_801652E0 *) D_800DB5D0)->m78) + spC8)));
        M2C_FIELD(*temp_s0, f64 *, 0x48) = (f64) (*(s32 *)((s8 *)D_80165348 + temp_v0_3) - ((((Rec_func_80039510_D_800DB5D0 *) (*(s32 ** *) &D_801652E4))->m50) - ((((Rec_func_80039510_D_801652E0 *) D_800DB5D0)->m88) + spC0)));
        func_8003EE1C(*(s8 *) temp_s0 + 0x68);
        var_s3 += 1;
        if (M2C_FIELD(*temp_s0, f32 *, 0x24) >= 0.0f) {
            func_8002FAB4(&spC8, &spC0, D_80165388, D_8016538C, 0.0, M2C_BITWISE(f32, var_fs0));
            (((Rec_func_80039510_D_801652E4 *) D_801652E4)->m78) = (f64) ((((Rec_func_80039510_D_801652E0 *) D_800DB5D0)->m78) + spC8);
            (((Rec_func_80039510_D_801652E4 *) D_801652E4)->m88) = (f64) ((((Rec_func_80039510_D_801652E0 *) D_800DB5D0)->m88) + spC0);
            func_80038C00(func_8002FB58(var_fs0 + D_800ABA58), 0);
            return 90.0f;
        }
        if (var_s3 >= 5) {
            goto block_10;
        }
        goto loop_6;
    }
block_10:
    func_8002FAB4(&spC8, &spC0, D_80165388, D_8016538C, 0.0, M2C_BITWISE(f32, var_fs0));
    (((Rec_func_80039510_D_801652E4 *) D_801652E4)->m78) = (f64) ((((Rec_func_80039510_D_801652E0 *) D_800DB5D0)->m78) + spC8);
    (((Rec_func_80039510_D_801652E4 *) D_801652E4)->m88) = (f64) ((((Rec_func_80039510_D_801652E0 *) D_800DB5D0)->m88) + spC0);
    (((Rec_func_80039510_D_80165390 *) D_80165390)->m3A8) = (f32) (func_8002FBE0((((Rec_func_80039510_D_80165390 *) D_80165390)->m3C0), func_8002FB58(var_fs0 + D_800ABA60)) * 0.125);
    return (f32) spA8;
}
