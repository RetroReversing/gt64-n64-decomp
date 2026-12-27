/* its saved C fitted to the target by autopilot */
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

struct Obj { void *f0; void *f4; void *f8; void *fC; };
extern struct Obj *D_800DB5D0;
extern s16 D_8015FC30;
extern u8 D_801626F2;
extern float D_801626F4;
extern char D_80162758[];
void func_80034A10(void **arg0, f32 arg1, s32 arg2, s32 arg3);
M2C_UNK func_80026DEC(void *, u16);                 /* extern */
M2C_UNK func_800276E4(void *);                      /* extern */
M2C_UNK func_80028604(void *, void **);             /* extern */
void **func_80031B90(s16);                          /* extern */
M2C_UNK func_80032338(void **, f32);                /* extern */
M2C_UNK func_8003D84C(M2C_UNK, f32);                /* extern */
extern void *D_80162754;

void func_80028A78(void) {
    s32 sp28;
    s32 temp_t5;
    u16 var_v1;
    void **temp_s1;
    void *temp_s0;

func_80031B90(*(short *) ((char *) D_800DB5D0 + 0x22));
    temp_s0 = ((u16) M2C_FIELD(D_800DB5D0, s16 *, 0x22) * 0xA8) - 0xA8 + D_80162758;
    temp_s1 = func_80031B90(M2C_FIELD(D_800DB5D0, s16 *, 0x22));
    M2C_FIELD(temp_s0, f32 *, 0x54) = (f32) D_801626F4;
    func_80026DEC(temp_s0, M2C_FIELD(temp_s0, u16 *, 0xC));
    func_800276E4(temp_s0);
    func_80028604(temp_s0, temp_s1);
    var_v1 = (u16) M2C_FIELD(D_800DB5D0, s16 *, 0x22);
    temp_t5 = ((s16) D_8015FC30 >> (var_v1 + 0x1F)) & 1;
    if (temp_t5 != 0) {
        M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) M2C_FIELD(D_80162754, s32 *, 0);
        M2C_FIELD(temp_s0, u16 *, 0xE) = (u16) M2C_FIELD(D_80162754, u16 *, 0x14);
        M2C_FIELD(temp_s0, u16 *, 0xC) = 0U;
        M2C_FIELD(temp_s0, s16 *, 0xA) = (s16) (M2C_FIELD(D_80162754, u16 *, 0x14) - 1);
        M2C_FIELD(temp_s0, s8 *, 1) = 0;
        M2C_FIELD(temp_s0, s8 *, 2) = 1;
        M2C_FIELD(temp_s0, u8 *, 0) = (u8) (M2C_FIELD(temp_s0, u8 *, 0) & 0xFFBF);
        D_800DB5D0->f0 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x18);
        var_v1 = (u16) M2C_FIELD(D_800DB5D0, s16 *, 0x22);
    }
    if (var_v1 == 1) {
        M2C_FIELD(temp_s1, f64 *, 0x3B8) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
        M2C_FIELD(temp_s1, f64 *, 0x3C0) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
        sp28 = temp_t5;
        func_80032338(temp_s1, M2C_FIELD(temp_s0, f32 *, 0x54));
        if (!(D_801626F2 & 1)) {
            sp28 = temp_t5;
            func_80034A10(temp_s1, (f32) M2C_FIELD(temp_s1, f64 *, 0x3B8), M2C_BITWISE(s32, (f32) M2C_FIELD(temp_s1, f64 *, 0x3C0)), (u16) M2C_FIELD(D_800DB5D0, s16 *, 0x22) - 1);
        }
        M2C_FIELD(D_800DB5D0, f64 *, 0x120) = (f64) M2C_FIELD(D_800DB5D0, f64 *, 0x40);
        M2C_FIELD(D_800DB5D0, f64 *, 0x128) = (f64) M2C_FIELD(D_800DB5D0, f64 *, 0x48);

        M2C_FIELD(D_800DB5D0, f32 *, 0x134) = (f32) M2C_FIELD(D_800DB5D0, f64 *, 0x50);
        if (temp_t5 != 0) {
            M2C_FIELD(D_800DB5D0, u8 *, 0x119) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x119) & 0xFF0F);
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 1);
            func_8003D84C(3, M2C_FIELD(temp_s0, f32 *, 0x54));
        }
    }
}
