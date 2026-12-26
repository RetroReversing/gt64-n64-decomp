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

extern s32 D_80160950[];
void func_8004CD4C(s32 arg0, f32 arg1, f32 arg2, f32 arg3);
u32 osVirtualToPhysical(void* vaddr);
M2C_UNK guMtxCatL(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK guTranslate(M2C_UNK *, s32, s32, s32);      /* extern */
extern void *D_8010FFC8;
extern M2C_UNK D_80114540;
extern s32 D_8011A62C;
extern u16 D_8011A630;
extern M2C_UNK *D_8012AF48;

void func_8000A570(void *arg0) {
    int pad[26];
    s32 spE0;
    M2C_UNK sp98;
    M2C_UNK *sp94;
    M2C_UNK sp50;
    M2C_UNK *var_s4;
    s32 *var_s1;
    s32 temp_t7;
    u16 temp_a1;
    void *temp_t2;
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    void *temp_v1;

    if (arg0 != NULL) {
        var_s4 = sp94;
        spE0 = -1;
        do {
            temp_a1 = M2C_FIELD(arg0, u16 *, 0);
            if (spE0 != temp_a1) {
                temp_v0 = D_8010FFC8;
                temp_v1 = (temp_a1 * 0x14) + (s8 *)D_80160950;
                D_8010FFC8 = temp_v0 + 8;

                spE0 = (s32) temp_a1;
                M2C_FIELD(temp_v0, u32 *, 4) = osVirtualToPhysical(M2C_FIELD(temp_v1, s32 *, 0) - M2C_FIELD(temp_v1, s32 *, 0xC));
            }
            var_s1 = M2C_FIELD(arg0, s32 **, 0x14);
            guTranslate(&sp98, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20));
            guMtxCatL(&D_80114540, &sp98, &sp98);
            if (D_8011A630 == 0xFF) {
                var_s4 = (M2C_FIELD(arg0, u16 *, 2) << 6) + D_8011A62C;
            }
            if (*var_s1 != 0) {
                do {
                    if (D_8011A630 == 0xFF) {
                        guMtxCatL(var_s4, &sp98, D_8012AF48);
                        var_s4 += 16;
                    }
 else {
                        guTranslate(D_8012AF48, M2C_FIELD(var_s1, s32 *, 4), M2C_FIELD(var_s1, s32 *, 8), M2C_FIELD(var_s1, s32 *, 0xC));
                        func_8004CD4C((s32) &sp50, M2C_FIELD(var_s1, f32 *, 0x10), M2C_FIELD(var_s1, f32 *, 0x14), M2C_FIELD(var_s1, f32 *, 0x18));
                        guMtxCatL(D_8012AF48, &sp98, D_8012AF48);
                        guMtxCatL(&sp50, D_8012AF48, D_8012AF48);
                        guMtxCatL(D_8012AF48, &D_80114540, D_8012AF48);
                    }
                    temp_v0_2 = D_8010FFC8;
                    D_8010FFC8 = temp_v0_2 + 8;
                    M2C_FIELD(temp_v0_2, s32 *, 0) = 0x01020040;

                    temp_v0_3 = D_8010FFC8;
*(int *) ((char *) temp_v0 + 0x4) = D_8012AF48 + 0x80000000;
                    M2C_FIELD(temp_v0_3, s32 *, 0) = 0x06000000;
                    temp_t7 = M2C_FIELD(var_s1, s32 *, 0);
                    var_s1 += 7;
                    M2C_FIELD(temp_v0_3, s32 *, 4) = *(int *) ((char *) var_s1 + 0x0);
                    D_8012AF48 += 16;
                } while (*var_s1 != 0);
            }
            temp_t2 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
            arg0 = temp_t2;
        } while (temp_t2 != NULL);
        sp94 = var_s4;
    }
}
