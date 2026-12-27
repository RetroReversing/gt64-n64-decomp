/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s16 M2C_UNK;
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

typedef struct {
    u8 pad0[2];
    u16 index;
    u8 pad1[6];
    u8 flags;
    u8 id;
    s32 ptr;
} Ctl;
typedef struct {
    unsigned int high : 1;
    unsigned int bits : 7;
} Flags;
extern s16 D_800E884C;
extern Ctl D_80199FF0;
s16 func_80042780(s16 arg0, s16 arg1, s16 arg2, s16 arg3);
s32 func_80045A1C(s32 arg0, s32 arg1);
s32 func_80045AE4(s32 arg0, s32 arg1);
extern M2C_UNK D_80095A54;
extern M2C_UNK D_80095A64;
extern f64 D_800AD530;
extern f64 D_800AD538;
extern s32 D_8019A04C;
extern s16 D_8019A088;

void func_800437F0(f32 arg0, s16 arg1, s16 arg2) {
    s16 sp26;
    f64 temp_fv0;
    s16 var_s0;
    s32 var_a0;

    var_s0 = arg1;
    if ((D_800E884C != 4) && (D_8019A088 == 0)) {
        if ((u32) arg1 >= 7U) {
            var_s0 = 0;
        }
        temp_fv0 = (f64) arg0;
        if ((temp_fv0 > 0.0) && (temp_fv0 < D_800AD530)) {
            sp26 = 0x69 - (s32) (temp_fv0 * D_800AD538);
        }
 else {
            sp26 = 0;
        }
        if (*(M2C_UNK *)((s8 *)&D_80095A64 + (var_s0 * 2)) == *(M2C_UNK *)((s8 *)&D_80095A64 + (arg2 * 2))) {
            var_s0 = 6;
        }
        if (var_s0 != M2C_FIELD(&D_80199FF0, s16 *, 0)) {
            if (M2C_FIELD(&D_80199FF0, s32 *, 0x5C) != 0) {
                func_80045A1C(M2C_FIELD(&D_80199FF0, s32 *, 0x5C), 0);
            }
            M2C_FIELD(&D_80199FF0, s16 *, 0x3E) = 0;
            M2C_FIELD(&D_80199FF0, u8 *, 0x2C) = (u8) (M2C_FIELD(&D_80199FF0, u8 *, 0x2C) & 0xFF80);

*(int *) ((char *) &D_80199FF0 + 0x2c) = 0;
            M2C_FIELD(&D_80199FF0, s32 *, 0x5C) = 0;
            M2C_FIELD(&D_80199FF0, s16 *, 0) = var_s0;
        }
        var_a0 = M2C_FIELD(&D_80199FF0, s32 *, 0x5C);
        if (var_a0 == 0) {
            func_80042780(7, 4, *(M2C_UNK *)((s8 *)&D_80095A54 + (var_s0 * 2)), 0x80);
            var_a0 = D_8019A04C;
        }
        if (var_a0 != 0) {
            func_80045AE4(var_a0, (s32) sp26);
        }
    }
}
