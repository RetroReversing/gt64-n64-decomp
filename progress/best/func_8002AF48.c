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

extern u8 *D_800DB5D0;
extern s16 D_8015FC30;
extern u8 D_80162758[];
void func_8002A59C(void *arg0);
s32 func_80031B54(void);
void func_8003D84C(u8 arg0, f32 arg1);
M2C_UNK func_80026DEC(void *, u16);                 /* extern */
s32 func_800276E4(void *);                          /* extern */
extern f64 D_800AB270;
extern f64 D_800AB278;
extern f64 D_800AB280;
extern f32 D_800AB288;
extern f64 D_800AB290;
extern f32 D_800AB298;

void func_8002AF48(void) {
    f64 temp_fv0;
    f64 temp_fv0_2;
    s32 temp_v1;
    s32 var_a0;
    u16 temp_v1_2;
    void *temp_s0;

    temp_s0 = (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 0xA8) - 0xA8 + D_80162758;
    temp_fv0 = (f64) M2C_FIELD(temp_s0, f32 *, 0x54);
    if (temp_fv0 < D_800AB270) {
        M2C_FIELD(temp_s0, f32 *, 0x54) = (f32) (temp_fv0 + D_800AB278);
    } else {
        temp_v1 = func_80031B54() & 0x13;
        var_a0 = temp_v1;
        if (temp_v1 & 0x10) {
            var_a0 = -(temp_v1 & 3);
        }
        M2C_FIELD(temp_s0, f32 *, 0x54) = (f32) ((f64) M2C_FIELD(temp_s0, f32 *, 0x54) + ((f64) (f32) var_a0 / 10.0));
        temp_fv0_2 = (f64) M2C_FIELD(temp_s0, f32 *, 0x54);
        if (temp_fv0_2 < D_800AB280) {
            M2C_FIELD(temp_s0, f32 *, 0x54) = (f32) D_800AB288;
        } else if (D_800AB290 < temp_fv0_2) {
            M2C_FIELD(temp_s0, f32 *, 0x54) = (f32) D_800AB298;
        }
    }
    func_80026DEC(temp_s0, M2C_FIELD(temp_s0, u16 *, 0xC));
    if (func_800276E4(temp_s0) < 0) {
        M2C_FIELD(D_800DB5D0, f64 *, 0x120) = (f64) M2C_FIELD(D_800DB5D0, f64 *, 0x40);
        M2C_FIELD(D_800DB5D0, f64 *, 0x128) = (f64) M2C_FIELD(D_800DB5D0, f64 *, 0x48);
        M2C_FIELD(D_800DB5D0, f64 *, 0x130) = (f64) M2C_FIELD(D_800DB5D0, f64 *, 0x50);
        func_8003D84C(3U, M2C_FIELD(temp_s0, f32 *, 0x54));
        if (!(D_8015FC30 & 0x4000)) {
            D_8015FC30 |= 1 << (M2C_FIELD(D_800DB5D0, u16 *, 0x22) + 0x1F);
        }
        temp_v1_2 = M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        if (temp_v1_2 == 1) {
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 1);
        } else if (temp_v1_2 == 2) {
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 2);
        }
        M2C_FIELD(D_800DB5D0, s32 *, 0) = (s32) M2C_FIELD(D_800DB5D0, s32 *, 0x18);
    }
    func_8002A59C(temp_s0);
}
