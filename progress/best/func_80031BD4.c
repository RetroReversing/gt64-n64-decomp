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

M2C_UNK func_8002F900(void *);                      /* extern */
void *func_80031B90(s16);                           /* extern */
M2C_UNK func_8003208C(void *);                      /* extern */
M2C_UNK func_80032874(void *, M2C_UNK);             /* extern */
M2C_UNK func_80033050(void *, u16, u16);            /* extern */
M2C_UNK func_8003C4E0(void *);                      /* extern */
M2C_UNK func_8003CEAC(void *);                      /* extern */
M2C_UNK func_80042CCC(s16, f32);                    /* extern */
M2C_UNK func_80043650(s16, s16);                    /* extern */
extern void *D_800DB5D0;
extern s16 D_8015FC30;

typedef struct {
    char pad0[0x22];
    s16 m22;
    char pad24[0x40];
    f32 m64;
    char pad68[0x102];
    s16 m16A;
    char pad16C[0x4];
    s32 m170;
} Rec_func_80031BD4_D_800DB5D0;
typedef struct {
    void *m0;
    char pad4[0x10C];
    f64 m110;
    char pad118[0x50];
    f64 m168;
    char pad170[0x164];
    u16 m2D4;
    char pad2D6[0xE2];
    f64 m3B8;
} Rec_func_80031BD4_temp_v0;

void func_80031BD4(void) {
    s32 unksp22;
    s32 sp24;
    s32 sp20;
    f64 temp_fv0;
    f64 var_fv1;
    u16 temp_a1;
    u8 *temp_v0;

    temp_v0 = func_80031B90((((Rec_func_80031BD4_D_800DB5D0 *) D_800DB5D0)->m22));
    temp_a1 = (((Rec_func_80031BD4_temp_v0 *) temp_v0)->m2D4);
    sp20 = (s32) temp_a1;
    func_80033050(temp_v0 + 0x200, temp_a1, M2C_FIELD((((Rec_func_80031BD4_temp_v0 *) temp_v0)->m0), u16 *, 2));
    temp_fv0 = (((Rec_func_80031BD4_temp_v0 *) temp_v0)->m110);
    if (temp_fv0 < 0.0) {
        var_fv1 = -temp_fv0;
    }
 else {
        var_fv1 = temp_fv0;
    }
    if (var_fv1 > 10.0) {
        (((Rec_func_80031BD4_D_800DB5D0 *) D_800DB5D0)->m170) = (s32) ((((Rec_func_80031BD4_D_800DB5D0 *) D_800DB5D0)->m170) | 0x100000);
    }
 else {
        (((Rec_func_80031BD4_D_800DB5D0 *) D_800DB5D0)->m170) = (s32) ((((Rec_func_80031BD4_D_800DB5D0 *) D_800DB5D0)->m170) & 0xFFEFFFFF);
    }
    if (D_8015FC30 & (u16) (((Rec_func_80031BD4_D_800DB5D0 *) D_800DB5D0)->m22)) {
        (((Rec_func_80031BD4_D_800DB5D0 *) D_800DB5D0)->m170) = (s32) ((((Rec_func_80031BD4_D_800DB5D0 *) D_800DB5D0)->m170) | 0x400);
    }
    func_8003CEAC(temp_v0);
    func_8003C4E0(temp_v0);
    func_8002F900(temp_v0);
    func_8003208C(temp_v0);
    (((Rec_func_80031BD4_D_800DB5D0 *) D_800DB5D0)->m64) = (float) (*(float *) ((char *) temp_v0 + 0x3B8));
    func_80032874(temp_v0, 0x10000017);
    sp24 = (s32) unksp22;
    func_80042CCC(unksp22, (f32) (((Rec_func_80031BD4_temp_v0 *) temp_v0)->m168));
    func_80043650(unksp22, (((Rec_func_80031BD4_D_800DB5D0 *) D_800DB5D0)->m16A));
}
