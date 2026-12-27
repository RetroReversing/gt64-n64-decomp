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

void func_800118C0(void *); /* matched callee */
extern u16 D_800DB24A;
extern u8 *D_800DB5D0;
extern s16 D_8015FD60;
extern s16 D_8015FD62;
extern u16 D_8015FD64;
extern s32 D_8015FD6C[];
extern s16 D_8016090E;
extern M2C_UNK func_8000172C;
extern M2C_UNK func_80011D94;

void func_80011ECC(void) {
    void *sp1C;
    s16 temp_v1;
    s16 var_v1;
    s32 temp_t0;
    s32 temp_t2;
    s32 temp_t3;
    u16 temp_a0;
    void *temp_v0;

    var_v1 = D_8016090E;
    temp_v0 = D_800DB5D0 + 0x120;
    if (var_v1 < 0) {
        var_v1 = 0;
    }
    temp_a0 = M2C_FIELD(temp_v0, u16 *, 2);
    if (temp_a0 == 3) {
        if (!(var_v1 & 7)) {
            if (M2C_FIELD(D_800DB5D0, u16 *, 0x0) == 4) {
                M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
            }
 else {
                M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80011D94;
            }
        }
    }
 else {
        temp_t0 = (s32) (var_v1 & 7) / 2;
        if (temp_t0 != temp_a0) {
            D_8015FD64 = *(u16 *)(M2C_FIELD(temp_v0, s32 *, 4) + (temp_t0 * 2));
            M2C_FIELD(temp_v0, u16 *, 2) = (u16) temp_t0;
            sp1C = temp_v0;
            func_800118C0(*(s32 *)(D_8015FD6C[0] + (D_8015FD64 * 4)));
        }
    }
    D_8015FD62 = 0;
    temp_v1 = M2C_FIELD(temp_v0, s16 *, 0xC);
    if (temp_v1 > 0) {
        if ((s32) D_8015FD64 >= 6) {
            temp_t2 = M2C_FIELD(temp_v0, s32 *, 8) - D_800DB24A;
            M2C_FIELD(temp_v0, s32 *, 8) = temp_t2;
            if (temp_t2 < 0) {
                M2C_FIELD(temp_v0, s32 *, 8) = 0x186A0;
                D_8015FD62 = 1;
                D_8015FD60 += M2C_FIELD(temp_v0, s16 *, 0xC);
                if (D_8015FD60 == 7) {
                    goto block_18;
                }
            }
        }
    }
 else if (temp_v1 < 0) {
        if ((s32) D_8015FD64 < 6) {
            temp_t3 = M2C_FIELD(temp_v0, s32 *, 8) - D_800DB24A;
            M2C_FIELD(temp_v0, s32 *, 8) = temp_t3;
            if (temp_t3 < 0) {
                M2C_FIELD(temp_v0, s32 *, 8) = 0x186A0;
                D_8015FD62 = 1;
                D_8015FD60 += M2C_FIELD(temp_v0, s16 *, 0xC);
                if (D_8015FD60 == 0) {
block_18:
                    M2C_FIELD(temp_v0, s16 *, 0xC) = 0;
                }
            }
        }
    }
}
