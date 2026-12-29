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

extern s32 **gEventTimer;
f64 angleDeltaDeg(f64 arg0, f64 arg1);
void headingToVector(f64 *, f64 *, f64, f64); /* extern */
void func_8003EE1C(void *);                      /* extern */
extern void *D_801652E0;
extern void *D_801652E4;
extern u8 *D_801652E8[4];
extern f64 D_801652F8[4];
extern f64 D_80165348[4];
extern f64 D_80165380;
extern f64 D_80165388;
extern void *D_80165390;

void func_80038C00(f64 arg0, f64 arg1) {
    f64 temp_fs1;
    f64 var_fs0;
    f64 sp90;
    f64 sp88;
    f64 sp80;
    f64 sp78;
    s16 var_s4;

    var_fs0 = 0.0;
    temp_fs1 = 0.8;
    var_s4 = 0;
    do {
        s16 var_s1;

        var_fs0 += arg1;
        var_s1 = 0;
        M2C_FIELD(D_801652E4, f64 *, 0x60) = (f64) (M2C_FIELD(D_801652E4, f64 *, 0x60) * temp_fs1);
        headingToVector(&sp90, &sp80, D_80165380 + var_fs0, arg0);
        M2C_FIELD(D_801652E8[3], f64 *, 0x40) = (f64) (D_801652F8[3] - (M2C_FIELD(gEventTimer, f64 *, 0x40) - (M2C_FIELD(D_801652E4, f64 *, 0x78) + sp90)));
        M2C_FIELD(D_801652E8[3], f64 *, 0x48) = (f64) (D_80165348[3] - (M2C_FIELD(gEventTimer, f64 *, 0x50) - (M2C_FIELD(D_801652E4, f64 *, 0x88) + sp80)));
        func_8003EE1C((s8 *)D_801652E8[3] + 0x68);
        M2C_FIELD(D_801652E8[2], f64 *, 0x40) = (f64) (D_801652F8[2] - (M2C_FIELD(gEventTimer, f64 *, 0x40) - (M2C_FIELD(D_801652E4, f64 *, 0x78) + sp90)));
        M2C_FIELD(D_801652E8[2], f64 *, 0x48) = (f64) (D_80165348[2] - (M2C_FIELD(gEventTimer, f64 *, 0x50) - (M2C_FIELD(D_801652E4, f64 *, 0x88) + sp80)));
        func_8003EE1C((s8 *)D_801652E8[2] + 0x68);
        var_s4 += 1;
        if (M2C_FIELD(D_801652E8[3], f32 *, 0x24) < 0.0f) {
            var_s1 = 1;
        }
        if (M2C_FIELD(D_801652E8[2], f32 *, 0x24) < 0.0f) {
            var_s1 |= 2;
        }
        if (var_s1 == 3) {
            break;
        }
    } while (var_s4 < 5);
    headingToVector(&sp88, &sp78, D_80165388 + var_fs0, arg0);
    M2C_FIELD(D_801652E0, f64 *, 0x78) = (f64) (M2C_FIELD(D_801652E4, f64 *, 0x78) + sp88);
    M2C_FIELD(D_801652E0, f64 *, 0x88) = (f64) (M2C_FIELD(D_801652E4, f64 *, 0x88) + sp78);
    M2C_FIELD(D_801652E4, f64 *, 0x78) = (f64) (M2C_FIELD(D_801652E4, f64 *, 0x78) + sp90);
    M2C_FIELD(D_801652E4, f64 *, 0x88) = (f64) (M2C_FIELD(D_801652E4, f64 *, 0x88) + sp80);
    M2C_FIELD(D_80165390, f32 *, 0x3A8) = (f32) (angleDeltaDeg(M2C_FIELD(D_80165390, f64 *, 0x3C0), arg0) * 0.25);
}
