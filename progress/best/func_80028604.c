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

extern void **D_800DB5D0;
extern s16 D_800E884C;
void func_80034A10(void **arg0, f32 arg1, s32 arg2, s32 arg3);
s32 func_800282A8();
s32 func_80032874();
extern s16 D_8008E826;
extern s16 D_8015FC3C;
extern void *D_80162754;

typedef struct {
    char pad0[0x16];
    u16 m16;
} Rec_func_80028604_D_80162754;
typedef struct {
  char pad_0[0x16];
  u16 m16A;
  char pad_18[0xA];
  u16 m22;
  char pad_24[0x40];
  f32 m64;
  char pad_68[0xB1];
  u8 m119;
  char pad_11A[0x52];
} Rec_func_80028604_D_800DB5D0;
typedef struct {
    char pad0[0x54];
    f32 m54;
} Rec_func_80028604_arg0;

void func_80028604(void *arg0, void **arg1) {
    s32 var_a1;
    s32 temp_a2;
    s32 temp_t1;
    s32 temp_v1;
    s32 var_at;
    s32 var_at_2;
    u16 temp_v0;
    u8 temp_a3;

    temp_v0 = (((Rec_func_80028604_D_80162754 *) D_80162754)->m16);

    temp_v1 = (((Rec_func_80028604_D_800DB5D0 *) D_800DB5D0)->m16A) - D_8008E826;
    temp_a3 = (((Rec_func_80028604_D_800DB5D0 *) D_800DB5D0)->m119);
    temp_a2 = temp_v0 + temp_v1;
    temp_t1 = temp_v1 - temp_v0;
    if (temp_a3 & 0xFF8F) {
        (((Rec_func_80028604_D_800DB5D0 *) D_800DB5D0)->m119) = (u8) (temp_a3 | 0x40);
        func_80032874(arg1, 0x20000004, temp_a2, temp_a3);
    }
 else if ((D_800E884C >= 8) || (D_800E884C == 5)) {
        func_80032874(arg1, 0x20000005, temp_a2, temp_a3);
    }
 else if (D_8015FC3C == 0) {
        if (((temp_v1 < 5) && (temp_v1 >= -2)) || (temp_a2 < 5) || (temp_t1 >= -2)) {
            var_a1 = 0x20000004;
            if (((temp_v1 <= 0) && (temp_v1 >= 0)) || (temp_a2 <= 0) || (var_at = temp_v1 < 2, (temp_t1 >= 0))) {
                var_a1 = 0x20000005;
                var_at = temp_v1 < 2;
            }
            if (((var_at == 0) || (temp_v1 < -1)) && (temp_a2 >= 2) && (temp_t1 < -1)) {
                (((Rec_func_80028604_D_800DB5D0 *) D_800DB5D0)->m119) = (u8) (temp_a3 | 0x10);
            }
            var_at_2 = temp_a2 < 2;
            if (((temp_v1 < 2) && (var_at_2 = temp_a2 < 2, (temp_v1 >= 0))) || (var_at_2 != 0) || (temp_t1 >= 0)) {
                (((Rec_func_80028604_D_800DB5D0 *) D_800DB5D0)->m119) |= 0x40;
            }
            func_80032874(arg1, var_a1, temp_a2, temp_a3);
        }
 else {
            (((Rec_func_80028604_D_800DB5D0 *) D_800DB5D0)->m119) = (u8) (temp_a3 | 0x20);
            func_80032874(arg1, 0x20000000, temp_a2, temp_a3);
        }
    }
 else if (((temp_v1 < 8) && (temp_v1 >= -7)) || (temp_a2 < 8) || (temp_t1 >= -7)) {
        (((Rec_func_80028604_D_800DB5D0 *) D_800DB5D0)->m119) = (u8) (temp_a3 | 0x40);
        func_80032874(arg1, 0x20000005, temp_a2, temp_a3);
    }
 else {
        (((Rec_func_80028604_D_800DB5D0 *) D_800DB5D0)->m119) = (u8) (temp_a3 | 0x20);
        func_80032874(arg1, 0x20000000, temp_a2, temp_a3);
    }
    func_800282A8(arg0);
    M2C_FIELD(arg1, f64 *, 0x1E8) = (f64) (((Rec_func_80028604_arg0 *) arg0)->m54);
    if ((((Rec_func_80028604_D_800DB5D0 *) D_800DB5D0)->m22) == 1) {
        M2C_FIELD(arg1, f64 *, 0x3B8) = (f64) (((Rec_func_80028604_D_800DB5D0 *) D_800DB5D0)->m64);
        M2C_FIELD(arg1, f64 *, 0x3C0) = (f64) (((Rec_func_80028604_D_800DB5D0 *) D_800DB5D0)->m64);

    }
}
