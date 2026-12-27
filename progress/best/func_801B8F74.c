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

M2C_UNK func_8000CD84(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_8000CE80(M2C_UNK *, M2C_UNK, u16, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8000CF80(s32, s16, s16, M2C_UNK, s32); /* extern */
M2C_UNK func_8000D018(s32, s16, u16, M2C_UNK, s32, s32); /* extern */
M2C_UNK sprintf(); /* extern */

extern char D_801CAED0[];
extern char D_801CAEF8[];
extern char D_801CAEFC[];
extern char D_801CAF00[];
extern char D_8015FC48[];
extern char D_801CAF10[];
extern char D_801CAF14[];
extern char D_801CAEDC[];
extern unsigned short D_800E886A;
extern unsigned short D_800E8868;
extern unsigned short D_800E8868;
extern char D_801CAEDC[];
extern char D_80093850[];
extern char D_801CAEEC[];
void func_801B8F74(void) {
    s32 spA4[16];
    s32 sp98;
    M2C_UNK sp64;
    s16 *var_s7;
    s16 temp_a0;
    s16 temp_v1_2;
    s16 var_a0;
    s32 temp_s1;
    s32 temp_t2;
    s32 temp_t5;
    s32 temp_v0_10;
    s32 temp_v0_9;
    s32 var_s3;
    s32 var_s5;
    u16 *temp_s0;
    u16 *var_s6;
    u16 temp_s2;
    u16 temp_v1;
    void *temp_v0;
    void *temp_v0_11;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;

    M2C_FIELD(&spA4[0], s32 *, 0) = (s32) M2C_FIELD((void *)0x801C1754, s32 *, 0);
    M2C_FIELD(&spA4[0], s32 *, 8) = (s32) M2C_FIELD((void *)0x801C1754, s32 *, 8);

    temp_v1 = *(u16 *)0x80093790;
    switch (temp_v1) {                              /* irregular */
    case 0:
        sprintf(&sp64, &D_801CAED0, *(u16 *)0x800E886A, M2C_FIELD(((temp_v1 << 5) + (*(u16 *)0x800E8868 * 4) + 0x801C0000), s32 *, 0x1594));
        func_8000CD84(&sp64, 0x2C, 0x3A, 0, 0);
        temp_v0 = (*(u16 *)0x80093790 * 8) + 0x80093850;

        break;
    case 1:

sprintf(&sp64, &D_801CAEDC, D_800E886A, *(int *) ((char *) ((D_800E8868 * 32) + (D_800E8868 * 4)) + -0x7fe3ea6c));
        func_8000CD84(&sp64, 0x2C, 0x3A, 0, 0);
        temp_v0_2 = (*(u16 *)0x80093790 * 8) + 0x80093850;

        break;
    case 2:

sprintf(&sp64, &D_801CAEEC, D_800E886A, *(int *) ((char *) ((D_800E8868 * 32) + (D_800E8868 * 4)) + -0x7fe3ea6c));
        func_8000CD84(&sp64, 0x2C, 0x3A, 0, 0);
        /* fallthrough */
    default:
        temp_v0_3 = (*(u16 *)0x80093790 * 8) + 0x80093850;


func_8000CF80(*(int *) ((char *) ((temp_v1 * 8) + (char *) (&D_80093850)) + 0x660), *(short *) ((char *) ((temp_v1 * 8) + (char *) (&D_80093850)) + 0x664), *(short *) ((char *) ((temp_v1 * 8) + (char *) (&D_80093850)) + 0x666), 0, 0);
        break;
    }
    func_8000CF80(&D_801CAEF8, 0x1C, 0x50, 8, 3);
    temp_v0_4 = (*(u16 *)0x80093790 * 8) + 0x80093850;
    func_8000CF80(M2C_FIELD(temp_v0_4, s32 *, 0x678), M2C_FIELD(temp_v0_4, s16 *, 0x67C), M2C_FIELD(temp_v0_4, s16 *, 0x67E), 8, 3);
    temp_v0_5 = (*(u16 *)0x80093790 * 8) + 0x80093850;
    func_8000CF80(M2C_FIELD(temp_v0_5, s32 *, 0x690), M2C_FIELD(temp_v0_5, s16 *, 0x694), M2C_FIELD(temp_v0_5, s16 *, 0x696), 8, 3);
    temp_v0_6 = (*(u16 *)0x80093790 * 8) + 0x80093850;
    var_s5 = 0;
    func_8000CF80(M2C_FIELD(temp_v0_6, s32 *, 0x6A8), M2C_FIELD(temp_v0_6, s16 *, 0x6AC), M2C_FIELD(temp_v0_6, s16 *, 0x6AE), 8, 3);
    if (*(u16 *)0x800F1410 & 0x400) {
        temp_v0_7 = *(void **)0x800DB5D0;
        temp_a0 = M2C_FIELD(temp_v0_7, s16 *, 0x120);
        if (temp_a0 < 3) {
*(short *) ((char *) temp_v0_7 + 0x120) = (s16) (temp_a0 + 1);
        }
    }
    temp_v0_8 = *(s32 *)0x800DB5D0;
    var_a0 = M2C_FIELD(temp_v0_8, s16 *, 0x120);
    if ((*(u16 *)0x800F1410 & 0x800) && (var_a0 > 0)) {
*(short *) ((char *) temp_v0_7 + 0x120) = (s16) (var_a0 - 1);
        var_a0 = M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x120);
    }
    var_s6 = (u16 *)0x800E8858;
    if (*(s32 *)0x800F1318 & 8) {
        var_s3 = 0xFF;
    }
 else {
        var_s3 = 0x80;
    }
    var_s7 = (s16 *)0x8015FC68;
    do {
        temp_v1_2 = *var_s7;
        temp_s2 = *var_s6;
        temp_v0_9 = temp_v1_2 - var_a0;
        if ((temp_v0_9 >= 0) && (temp_v0_9 < 5)) {
            temp_t5 = var_s5 * 4;
            sp98 = temp_v0_9;
            sprintf(&sp64, &D_801CAEFC, temp_v1_2 + 1);
            temp_s0 = &(&spA4[0])[sp98];
            temp_s1 = var_s3 & 0xFFFF;
            temp_t2 = temp_s2 * 4;
            func_8000CE80(&sp64, 0x20, *temp_s0, 0, 3, temp_s1);
            func_8000D018(*(s32 *)(0x801C1610 + temp_t2), 52, *temp_s0 + 2, 0xC, 3, temp_s1);
            temp_v0_10 = *(s32 *)(0x8015FC48 + temp_t5);
            if (temp_v0_10 != -1) {

                sprintf(&sp64, &D_801CAF00, (*(int *) ((char *) ((var_s5 * 4) + (char *) (&D_8015FC48)) + 0x0)) / 0xEA60, ((*(int *) ((char *) ((var_s5 * 4) + (char *) (&D_8015FC48)) + 0x0)) - (((*(int *) ((char *) ((var_s5 * 4) + (char *) (&D_8015FC48)) + 0x0)) / 0xEA60) * 0xEA60)) / 0x3E8, ((*(int *) ((char *) ((var_s5 * 4) + (char *) (&D_8015FC48)) + 0x0)) - (((*(int *) ((char *) ((var_s5 * 4) + (char *) (&D_8015FC48)) + 0x0)) / 0xEA60) * 0xEA60)) - ((((*(int *) ((char *) ((var_s5 * 4) + (char *) (&D_8015FC48)) + 0x0)) - (((*(int *) ((char *) ((var_s5 * 4) + (char *) (&D_8015FC48)) + 0x0)) / 0xEA60) * 0xEA60)) / 0x3E8) * 0x3E8));
                func_8000CE80(&sp64, 0x50, *temp_s0, 0, 3, temp_s1);
            }
 else {
                temp_v0_11 = (*(u16 *)0x80093790 * 8) + 0x80093850;
                func_8000D018(M2C_FIELD(temp_v0_11, s32 *, 0x6C0), M2C_FIELD(temp_v0_11, s16 *, 0x6C4), *temp_s0, 0, 3, temp_s1);
            }
            func_8000D018(*(s32 *)(0x801C1610 + temp_t2), 160, *temp_s0 + 0xA, 0xA, 3, temp_s1);
            func_8000D018(M2C_FIELD(((M2C_FIELD(((temp_s2 * 2) + 0x80090000), u16 *, -0x13F0) * 4) + 0x801C0000), s32 *, 0x15F8), 0xA0, *temp_s0, 0xB, 3, temp_s1);
            var_a0 = M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x120);
        }

        var_s6 += 1;
        var_s7 += 1;
        var_s3 = 0xFF;
    } while (var_s5 != 8);
    if (!(*(s32 *)0x800F1318 & 8)) {
        var_s3 = 0x80;
    }
    if (var_a0 > 0) {
        func_8000D018(&D_801CAF10, 0x14, 0x5AU, 0, 0, var_s3);
        var_a0 = M2C_FIELD(*(s32 *)0x800DB5D0, s16 *, 0x120);
    }
    if (var_a0 < 3) {
        func_8000D018(&D_801CAF14, 0x14, 0xB2U, 0, 0, var_s3);
    }
}
