/* its saved C fitted to the target by autopilot */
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

M2C_UNK sprintf(void *, M2C_UNK *, M2C_UNK **, s32);   /* extern */
extern void *D_800DB5D0;
extern u16 D_8015FD1C;
extern u32 D_8015FD3C;
extern u32 D_8015FD40;
extern u32 D_8015FD44;
extern M2C_UNK D_801601F8;
extern u32 D_80160218;
extern u8 *D_80162D80;

u32 func_8001519C(void) {
    M2C_UNK *var_v0;
    s32 temp_t7;
    s32 temp_t9;
    s32 var_v1;
    u32 temp_s0;
    void *temp_t1;

    temp_s0 = D_80160218;
    temp_t7 = M2C_FIELD(D_800DB5D0, s16 *, 0x74) << 0x18;
    if ((temp_s0 < (u32) D_8015FD3C) || (D_8015FD3C == 0)) {
        var_v0 = &D_801601F8;
        var_v1 = 0;
        do {



            temp_t9 = M2C_FIELD(var_v0, s32 *, 0xC);
            var_v0 += 0x4;
            temp_t1 = D_80162D80 + var_v1;
            var_v1 += 0x10;

        } while ((s32)var_v0 != (s32)&D_80160218);
        D_8015FD1C |= 0x88;
D_8015FD3C = D_80160218;

        M2C_FIELD(D_80162D80, s32 *, 0x44) = (s32) M2C_FIELD(D_80162D80, s32 *, 0x0);
        M2C_FIELD(D_80162D80, s32 *, 0x40) = (s32) M2C_FIELD(D_80162D80, s32 *, 0x38);
        M2C_FIELD(D_80162D80, s32 *, 0x3C) = (s32) M2C_FIELD(D_80162D80, s32 *, 0x34);
        M2C_FIELD(D_80162D80, s32 *, 0x38) = (s32) M2C_FIELD(D_80162D80, s32 *, 0x30);
        M2C_FIELD(D_80162D80, s32 *, 0x34) = (s32) (temp_t7 | temp_s0);
        sprintf(D_80162D80 + 0x30, "---", &D_80162D80, temp_t7);
    }
 else if ((temp_s0 < (u32) D_8015FD40) || (D_8015FD40 == 0)) {
        D_8015FD40 = temp_s0;
        M2C_FIELD(D_80162D80, s32 *, 0x44) = (s32) M2C_FIELD(D_80162D80, s32 *, 0x3C);
        M2C_FIELD(D_80162D80, s32 *, 0x40) = (s32) M2C_FIELD(D_80162D80, s32 *, 0x38);
        M2C_FIELD(D_80162D80, s32 *, 0x3C) = (s32) (temp_t7 | temp_s0);
        sprintf(D_80162D80 + 0x38, "---", &D_80162D80, temp_t7);
        D_8015FD1C |= 0x200;
    }
 else if ((temp_s0 < (u32) D_8015FD44) || (D_8015FD44 == 0)) {
        D_8015FD44 = temp_s0;
        M2C_FIELD(D_80162D80, s32 *, 0x44) = (s32) (temp_t7 | temp_s0);
        sprintf(D_80162D80 + 0x40, "---", &D_80162D80, temp_t7);
        D_8015FD1C |= 0x800;
    }
    return temp_s0;
}
