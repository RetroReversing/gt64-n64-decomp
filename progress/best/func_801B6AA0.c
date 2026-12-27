/* its saved C fitted to the target by autopilot */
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

M2C_UNK func_8000BFFC();                            /* extern */
M2C_UNK func_8000CE80(M2C_UNK *, M2C_UNK, s32, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8000D018(s32, s32, s32, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8000DEA8(M2C_UNK, s32);                /* extern */
M2C_UNK func_801B70F0(s32);       /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK, s32, void **);  /* extern */

extern char D_801CAB0C[];
extern char D_800DB5D0[];
extern char D_801CAB0C[];
extern char D_801CAB14[];
extern int D_800DB5D4;
void func_801B6AA0(void) {
    s32 sp48[16];
    s32 sp38;
    M2C_UNK sp50;
    void *sp40;
    s32 sp3C;
    s32 var_a1;
    s32 var_s0;
    u16 temp_t4;
    u16 temp_v0_3;
    void **var_a3;
    void *temp_t6;
    u8 *temp_v0;
    void *temp_v0_2;

    var_a3 = (void **)0x800DB5D0;

    temp_v0 = *(void **)0x800DB5D0;
    M2C_FIELD(&sp48[0], s32 *, 4) = (s32) M2C_FIELD((void *)0x801C156C, s32 *, 4);
    sp40 = temp_v0 + 0x60;
    temp_t4 = (&sp48[0])[M2C_FIELD(temp_v0, u16 *, 0x22)];
    sp3C = (s32) temp_t4;
    var_s0 = 0x60;
    M2C_FIELD(temp_v0, f64 *, 0x48) = (f64) (0x120 - temp_t4);
D_800DB5D4 = temp_t6;
    temp_v0_2 = *(void **)0x800DB5D0;
    temp_t6 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC);
    if (M2C_FIELD(temp_v0_2, u16 *, 0x22) == M2C_FIELD(temp_t6, s16 *, 0x14A)) {
        M2C_FIELD(temp_t6, u16 *, 0x74) = (u16) M2C_FIELD(sp40, u16 *, 0);
        func_801B70F0(M2C_FIELD(sp40, s32 *, 64));
func_801B70F0(*(int *) ((char *) temp_v0_2 + 0x4));
        var_a3 = (void **)0x800DB5D0;
        var_s0 = 0xFF;
    }
    temp_v0_3 = *(u16 *)0x80093790;
    if (temp_v0_3 != 0) {
        if (temp_v0_3 != 1) {
            if (temp_v0_3 != 2) {
                var_a1 = sp38;
            }
 else {
                sprintf(&sp50, &D_801CAB0C, M2C_FIELD(*(void **)0x800DB5D0, u16 *, 0x22) + 1, &D_800DB5D0);
                func_8000CE80(&sp50, 0x30, sp3C, 7, 3, var_s0);
                var_a1 = 0x68;
                goto block_9;
            }
        }
 else {
            sprintf(&sp50, &D_801CAB14, M2C_FIELD(*(void **)0x800DB5D0, u16 *, 0x22) + 1, &D_800DB5D0);
            func_8000CE80(&sp50, 0x30, sp3C, 7, 3, var_s0);
            var_a1 = 0x60;
            goto block_9;
        }
    }
 else {
        sprintf(&sp50, &D_801CAB14, M2C_FIELD(*(void **)0x800DB5D0, u16 *, 0x22) + 1, &D_800DB5D0);
        func_8000CE80(&sp50, 0x30, sp3C, 7, 3, var_s0);
        var_a1 = 0x60;
block_9:
        var_a3 = (void **)0x800DB5D0;
    }
    if (M2C_FIELD(sp40, u16 *, 0) == 0xFFFF) {
        func_8000D018(M2C_FIELD(((*(u16 *)0x80093790 * 8) + 0x80090000), s32 *, 0x3A30), var_a1, sp3C, 7, 3, var_s0);
        return;
    }
    M2C_FIELD(*var_a3, f64 *, 0x40) = (f64) (var_a1 + 0x36);
    M2C_FIELD(*var_a3, s8 *, 0x85) = (s8) var_s0;
    func_8000DEA8(1, var_a1);
    func_8000BFFC();
}
