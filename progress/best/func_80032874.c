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

M2C_UNK func_800326EC();                            /* extern */
M2C_UNK func_800327A0(void *, M2C_UNK);             /* extern */
M2C_UNK func_80032E94(void *);                      /* extern */
M2C_UNK func_80038508(M2C_UNK, u32);                /* extern */
M2C_UNK func_80039AA4(void *);                      /* extern */
M2C_UNK func_8003A3FC(void *);                      /* extern */
M2C_UNK func_8003BD2C(void *, M2C_UNK);             /* extern */
extern f64 D_800AB730;
extern f64 D_800AB738;
extern void *D_800DB5D0;

void func_80032874(void *arg0, s32 arg1) {
    u32 sp24;
    s32 sp20;
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_t5;
    s32 temp_t8;
    s32 var_s1;
    void *temp_v0;

    var_s1 = arg1;
    if (!(arg1 & 0x10000000)) {
        var_s1 = arg1 | 0x20000000;
    }
    if (var_s1 & 0x20000000) {
        temp_t0 = var_s1 | 2;
        temp_t1 = temp_t0 & 2;
        var_s1 = temp_t0;
        M2C_FIELD(arg0, f64 *, 0x158) = (f64) (M2C_FIELD(arg0, f64 *, 0x1E8) * D_800AB730 * D_800AB738);
        M2C_FIELD(arg0, f64 *, 0x3C4) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
        M2C_FIELD(D_800DB5D0, f64 *, 0x120) = (f64) M2C_FIELD(D_800DB5D0, f64 *, 0x40);
        M2C_FIELD(D_800DB5D0, f64 *, 0x128) = (f64) M2C_FIELD(D_800DB5D0, f64 *, 0x48);
        M2C_FIELD(D_800DB5D0, f32 *, 0x134) = (f32) 0.0;

        if (temp_t1 != 0) {
            func_800327A0(arg0, 0x40000000);
            temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x3E8);
            M2C_FIELD(temp_v0, f32 *, 0x20) = 60.0f;
            sp24 = (u32) (M2C_FIELD(temp_v0, s32 *, 0x18) << 7) >> 0x15;
            func_800326EC();
            func_80038508(0x20000000, sp24);
            func_8003A3FC(arg0);
            sp20 = var_s1 & 4;
        }
 else {
            func_800327A0(arg0, 0x40000000);
            temp_t8 = var_s1 & 4;
            sp20 = temp_t8;
            if (temp_t8 != 0) {
                sp24 = (u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E8), s32 *, 0x18) << 7) >> 0x15;
                func_800326EC();
                func_80038508(0x20000000, sp24);
            }
        }
        if (var_s1 & 1) {
            func_8003BD2C(arg0, 1);
        }
 else {
            func_8003BD2C(arg0, 0);
        }
        if (sp20 != 0) {
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x20000000);
        }
 else {
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 0xDFFFFFFF);
        }
    }
 else if (var_s1 & 0x10000000) {
        if (var_s1 & 2) {
            func_800327A0(arg0, 0x40000000);
            sp24 = (u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E8), s32 *, 0x18) << 7) >> 0x15;
            func_800326EC();
            func_80038508(0, sp24);
            func_80039AA4(arg0);
            sp20 = var_s1 & 4;
        }
 else {
            func_800327A0(arg0, 0x60000000);
            temp_t5 = var_s1 & 4;
            sp20 = temp_t5;
            if (temp_t5 != 0) {
                sp24 = (u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E8), s32 *, 0x18) << 7) >> 0x15;
                func_800326EC();
                func_80038508(0x20000000, sp24);
            }
        }
        if (var_s1 & 1) {
            M2C_FIELD(D_800DB5D0, f32 *, 0x64) = (f32) M2C_FIELD(arg0, f64 *, 0x3B8);
            func_8003BD2C(arg0, 1);
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x10000000);
        }
 else {
            func_8003BD2C(arg0, 0);
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 0xEFFFFFFF);
        }
        if (sp20 != 0) {
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x20000000);
        }
 else {
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 0xDFFFFFFF);
        }
    }
    if ((var_s1 & 0x10) || (var_s1 & 4)) {
        func_80032E94(arg0);
        if (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 0x40) {
            M2C_FIELD(D_800DB5D0, s32 *, 0x174) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x174) | 0x40000000);
        }
    }
}
