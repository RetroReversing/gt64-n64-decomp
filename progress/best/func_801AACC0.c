/* its saved C fitted to the target by autopilot */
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

M2C_UNK func_8000CE80(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8000D018(s32, s32, s32, M2C_UNK, s32, s32); /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK, s32);           /* extern */

extern char D_801C9BF4[];
extern char D_801C9BF8[];
extern char D_801C9C18[];
extern char D_801C9C2C[];
extern char D_801C9C4C[];
extern char D_80093850[];
extern unsigned short D_80093790;
extern int D_800DB5D4;
void func_801AACC0(void) {
    s32 sp85;
    u8 sp[256];
    s32 unksp79;
    s32 sp98;
    s32 sp8C;
    u8 sp80;
    M2C_UNK sp7C;
    u16 sp78;
    M2C_UNK *sp68;
    M2C_UNK sp58;
    M2C_UNK **var_s0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2_2;
    s32 temp_s2_3;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 temp_s3_3;
    s32 temp_s3_4;
    s32 temp_t8;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s4;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u16 temp_s2;
    u16 temp_t0;
    u16 temp_t0_2;
    u8 *var_s1;
    void *temp_t3;


    M2C_FIELD(&sp80, u16 *, 4) = (u16) M2C_FIELD((void *)0x801C0C34, u16 *, 4);
    sp7C = M2C_FIRST3BYTES(*(M2C_UNK *)0x801C0C3C);
    sp78 = *(u16 *)0x801C0C40;
    M2C_FIELD(&sp68, M2C_UNK **, 0) = M2C_FIELD((void *)0x801C0C44, M2C_UNK **, 0);

    M2C_FIELD(&sp68, s32 *, 0xC) = (s32) M2C_FIELD((void *)0x801C0C44, s32 *, 0xC);
    M2C_FIELD(&sp68, s32 *, 8) = (s32) M2C_FIELD((void *)0x801C0C44, s32 *, 8);
    temp_t3 = M2C_FIELD(*(void **)0x800DB5D0, M2C_UNK **, 0xC);
D_800DB5D4 = temp_t3;
    temp_t8 = M2C_FIELD(temp_t3, s32 *, 0x164);
    var_s4 = 0x48;
    var_s1 = &sp80;
    var_s2 = 0;
    sp98 = temp_t8;
    temp_s3 = temp_t8 + 0x4;
    do {
        if (var_s2 == *(s16 *)0x80162CBC) {
            var_v0 = 0xFF;
        }
 else {
            var_v0 = 0x60;
        }
        temp_s0 = var_v0 & 0xFFFF;


        if (var_s2 < 4) {
func_8000D018(*(int *) ((char *) (((char *) (&D_80093850) + ((*(unsigned char *) ((char *) var_s1_2 + 0x0)) * 24)) + (D_80093790 * 8)) + 0x0), temp_t8 + 32, var_s4, 4, 9, var_v0 & 0xFFFF);
if (var_s2_2 == 3) {
            func_8000D018(&D_801C9BF4, sp98 + 0x9C, var_s4, 4, 9, temp_s0);
}
        }
        var_s2 += 1;
        var_s1 += 1;

    } while (var_s2 < 1);
    var_s2_2 = 0;
    var_s0 = &sp68;
    if (*(s16 *)0x80162CBC == 0) {
        var_v1 = 0xFF;
    }
 else {
        var_v1 = 0x80;
    }
    temp_s3_2 = var_v1 & 0xFFFF;
    var_s1_2 = sp98 + 0xA8;
    do {
        if (var_s2_2 == *(u16 *)0x8015FD88) {
            func_8000CE80(*var_s0, var_s1_2, 0x48, 3, 5, temp_s3_2);
        }
 else {
            func_8000CE80(*var_s0, var_s1_2, 0x50, 0, 0, temp_s3_2);
        }
        var_s2_2 += 1;
        var_s0 += 1;
        var_s1_2 += 0x18;
    } while (var_s2_2 < 4);
    if (*(s16 *)0x80162CBC == 1) {
        var_v1_2 = 0xFF;
    }
 else {
        var_v1_2 = 0x80;
    }
    temp_s1 = sp98 + 0xB0;
    func_8000D018(*(s32 *)((M2C_FIELD((sp + *(u16 *)0x8015FD8A), u8 *, 0x7C) * 0x18) + 0x80093850 + (*(u16 *)0x80093790 * 8)), temp_s1, 0x60, 3, 5, var_v1_2);
    if (*(s16 *)0x80162CBC == 2) {
        var_v1_3 = 0xFF;
    }
 else {
        var_v1_3 = 0x80;
    }
    temp_s2 = *(u16 *)0x8015FD8C;
    if (temp_s2 == 9) {
        func_8000CE80(M2C_FIELD(((*(u16 *)0x80093790 * 8) + 0x80093850), M2C_UNK **, 0xED0), temp_s1, 0x78, 3, 5, var_v1_3);
    }
 else if ((s32) temp_s2 < 9) {
        temp_t0 = *(u16 *)0x80093790;
        temp_s2_2 = 9 - temp_s2;
        if (temp_t0 != 0) {
            if (temp_t0 != 1) {
                if (temp_t0 != 2) {

                }
 else {
                    sp8C = var_v1_3;
                    sprintf(&sp58, &D_801C9BF8, temp_s2_2);
                    func_8000CE80(&sp58, temp_s1, 0x78, 3, 5, sp8C);
                }
            }
 else {

                sprintf(&sp58, 0x801C9C08, temp_s2_2);
                func_8000CE80(&sp58, temp_s1, 0x78, 3, 5, sp8C);
            }
        }
 else {

            sprintf(&sp58, &D_801C9C18, temp_s2_2);
            func_8000CE80(&sp58, temp_s1, 0x78, 3, 5, sp8C);
        }
    }
 else {
        temp_t0_2 = *(u16 *)0x80093790;
        temp_s2_3 = temp_s2 - 9;
        if (temp_t0_2 != 0) {
            if (temp_t0_2 != 1) {
                if (temp_t0_2 != 2) {

                }
 else {
                    sp8C = var_v1_3;
                    sprintf(&sp58, &D_801C9C2C, temp_s2_3);
                    func_8000CE80(&sp58, temp_s1, 0x3, 3, 5, sp8C);
                }
            }
 else {
                sp8C = var_v1_3;
                sprintf(&sp58, &D_801C9C4C, temp_s2_3);
                func_8000CE80(&sp58, temp_s1, 0x78, 3, 5, sp8C);
            }
        }
 else {
            sp8C = var_v1_3;
            sprintf(&sp58, 0x801C9C2C, temp_s2_3);
            func_8000CE80(&sp58, temp_s1, 0x78, 3, 5, sp8C);
        }
    }
    if (*(s16 *)0x80162CBC == 3) {
        var_v1_4 = 0xFF;
    }
 else {
        var_v1_4 = 0x80;
    }
    if (*(u16 *)0x8015FD8E == 0) {
        temp_s3_3 = var_v1_4 & 0xFFFF;
        func_8000CE80(*(s32 *)(((u8) sp78 * 0x18) + 0x80093850 + (*(u16 *)0x80093790 * 8)), temp_s1, 0xA0, 3, 5, temp_s3_3);
        func_8000CE80(*(s32 *)((unksp79 * 0x18) + 0x80093850 + (*(u16 *)0x80093790 * 8)), sp98 + 0xD0, 0x8, 0, 0, temp_s3_3);
        return;
    }
    temp_s3_4 = var_v1_4 & 0xFFFF;
    func_8000CE80(*(s32 *)(((u8) sp78 * 0x18) + 0x80093850 + (*(u16 *)0x80093790 * 4)), temp_s1, 0x8, 0, 0, temp_s3_4);
    func_8000CE80(*(s32 *)((unksp79 * 0x18) + 0x80093850 + (*(u16 *)0x80093790 * 8)), sp98 + 0xD0, 0xA0, 3, 5, temp_s3_4);
}
