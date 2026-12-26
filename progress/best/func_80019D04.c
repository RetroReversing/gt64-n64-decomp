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

M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_80014444();                                /* extern */
s32 func_80014524(M2C_UNK);                         /* extern */
M2C_UNK func_800147FC(s16);                         /* extern */
M2C_UNK func_80014D78(s16);                         /* extern */
M2C_UNK func_80014EA8(s32);                         /* extern */
M2C_UNK func_80015548();                            /* extern */
M2C_UNK func_800191EC(s32, s32);                    /* extern */
extern void *D_800DB5D0;
extern s32 D_800DB5D4;
extern u16 D_8015FD72;
extern M2C_UNK D_80160438;
extern u32 D_80160440;
extern M2C_UNK func_800227E4;

void func_80019D04(void) {
    s32 sp1C;
    u32 *sp18;
    s32 temp_v0;
    s32 temp_v0_2;
    u32 *temp_v0_3;

    D_800DB5D4 = M2C_FIELD(D_800DB5D0, s32 *, 0xC);
    temp_v0 = func_80014444();
    if (temp_v0 >= 0) {
        *(&D_80160438 + temp_v0) = (s32) M2C_FIELD(D_800DB5D0, s32 *, 0x130) / 10;
        func_800191EC(temp_v0, (s32) M2C_FIELD(D_800DB5D0, s32 *, 0x130) / 10);
    }
 else {
        temp_v0_2 = func_80014524(1);
        if (temp_v0_2 >= 0) {
            temp_v0_3 = M2C_FIELD(D_800DB5D0, s32 *, 0x148) + ((temp_v0_2 & 0x1F) * 4);
            sp1C = temp_v0_2;
            sp18 = temp_v0_3;
            func_800191EC(2, (s32) ((u32) *temp_v0_3 / 10U));
            if (D_8015FD72 != 0) {
                sp1C = temp_v0_2;
                func_800015C0(&func_800227E4, 0x1801, 1, temp_v0_2);
            }
            D_80160440 = (u32) *sp18 / 10U;

        }
    }
    func_800147FC((s16) (M2C_FIELD(D_800DB5D0, s16 *, 0x150) + 1));
    func_80014D78(M2C_FIELD(D_800DB5D0, s16 *, 0x150));
    func_80015548();
}
