/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

extern s32 **D_800DB5D0;
f64 func_8002FB58(f64 arg0);
f64 func_8002FBE0(f64 arg0, f64 arg1);
M2C_UNK func_8002FAB4(f64 *, f64 *, M2C_UNK, f64, f32, f32); /* extern */
M2C_UNK func_8003EE1C(void *);                      /* extern */
extern f64 D_800AB9E8;
extern f64 D_800AB9F0;
extern f64 D_800AB9F8;
extern void *D_80165348;
extern M2C_UNK D_801652E8;
extern M2C_UNK D_801652E0;
extern M2C_UNK D_801652F8;
extern f64 D_80165378;
extern f64 D_80165388;
extern void *D_80165390;

void func_80038814(f64 arg0, f64 arg1) {
    f64 sp90;
    f64 sp88;
    f64 sp80;
    f64 sp78;
    f64 temp_fs1;
    f64 temp_fs3;
    f64 var_fs0;
    s16 var_s1;
    s16 var_s4;

    var_fs0 = 0.0;
    temp_fs1 = D_800AB9F0;
    temp_fs3 = func_8002FB58(arg0 + D_800AB9E8);
    var_s4 = 0;
loop_1:
    var_fs0 += arg1;
    var_s1 = 0;
    M2C_FIELD(D_80165348, f64 *, 0x60) = (f64) (M2C_FIELD(D_80165348, f64 *, 0x60) * temp_fs1);
    func_8002FAB4(&sp90, &sp80, 0.0, D_80165378 + var_fs0, 0.0, M2C_BITWISE(f32, temp_fs3));
    M2C_FIELD(M2C_FIELD(&D_801652E8, M2C_UNK **, 0), f64 *, 0x40) = (f64) (M2C_FIELD(&D_801652E0, f64 *, 0) - (M2C_FIELD(D_800DB5D0, f64 *, 0x40) - (M2C_FIELD((*(void * *) &D_801652E8), f64 *, 0x78) + sp90)));
    M2C_FIELD(M2C_FIELD(&D_801652E8, M2C_UNK **, 0), f64 *, 0x48) = (f64) (M2C_FIELD(&D_801652F8, f64 *, 0) - (M2C_FIELD(D_800DB5D0, f64 *, 0x50) - (M2C_FIELD((*(void * *) &D_801652E8), f64 *, 0x88) + sp80)));
    func_8003EE1C((s8 *)M2C_FIELD(&D_801652E8, M2C_UNK **, 0) + 0x68);
    M2C_FIELD(M2C_FIELD(&D_801652E8, M2C_UNK **, 4), f64 *, 0x40) = (f64) (M2C_FIELD(&D_801652E0, f64 *, 8) - (M2C_FIELD(D_800DB5D0, f64 *, 0x40) - (M2C_FIELD((*(void * *) &D_801652E8), f64 *, 0x78) + sp90)));
    M2C_FIELD(M2C_FIELD(&D_801652E8, M2C_UNK **, 4), f64 *, 0x48) = (f64) (M2C_FIELD(&D_801652F8, f64 *, 8) - (M2C_FIELD(D_800DB5D0, f64 *, 0x50) - (M2C_FIELD((*(void * *) &D_801652E8), f64 *, 0x88) + sp80)));
    func_8003EE1C((s8 *)M2C_FIELD(&D_801652E8, M2C_UNK **, 4) + 0x68);
    var_s4 += 1;
    if (M2C_FIELD(M2C_FIELD(&D_801652E8, M2C_UNK **, 0), f32 *, 0x24) < 0.0f) {
        var_s1 = 1;
    }
    if (M2C_FIELD(M2C_FIELD(&D_801652E8, M2C_UNK **, 4), f32 *, 0x24) < 0.0f) {
        var_s1 |= 2;
    }
    if ((var_s1 != 3) && (var_s4 >= 5)) {
        goto loop_1;
    }
    func_8002FAB4(&sp88, &sp78, 0.0, D_80165388 + var_fs0, 0.0, M2C_BITWISE(f32, temp_fs3));
    M2C_FIELD(D_80165348, f64 *, 0x78) = (f64) (M2C_FIELD((*(void * *) &D_801652E8), f64 *, 0x78) + sp88);
    M2C_FIELD(D_80165348, f64 *, 0x88) = (f64) (M2C_FIELD((*(void * *) &D_801652E8), f64 *, 0x88) + sp78);
    M2C_FIELD((*(void * *) &D_801652E8), f64 *, 0x78) = (f64) (M2C_FIELD((*(void * *) &D_801652E8), f64 *, 0x78) + sp90);
    M2C_FIELD((*(void * *) &D_801652E8), f64 *, 0x88) = (f64) (M2C_FIELD((*(void * *) &D_801652E8), f64 *, 0x88) + sp80);
    M2C_FIELD(D_80165390, f32 *, 0x3A8) = (f32) (func_8002FBE0(M2C_FIELD(D_80165390, f64 *, 0x3C0), func_8002FB58(temp_fs3 + D_800AB9F8)) * 0.25);
}
