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

typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
extern Gfx *D_8010FFC8;
void func_8004CAE4(s32 arg0, f32 a1, f32 a2, f32 a3, f32 a4);
u32 osVirtualToPhysical(void* vaddr);
M2C_UNK guMtxCatL(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK guTranslate(M2C_UNK *, s32, s32, s32);      /* extern */
extern M2C_UNK D_8006695C;
extern f32 D_800AA620;
extern M2C_UNK D_80110050;
extern M2C_UNK D_80110090;
extern M2C_UNK *D_8011EA40;

void func_80009AA0(void *arg0) {
    int pad[26];
    M2C_UNK sp90;
    M2C_UNK sp50;
    Gfx *sp4C;
    Gfx *sp48;
    Gfx *temp_v1;
    Gfx *temp_v1_2;
    Gfx *temp_v1_3;
    Gfx *temp_v1_4;
    Gfx *temp_v1_5;
    Gfx *temp_v1_6;
    Gfx *temp_v1_7;
    s16 temp_v0;
    s32 temp_t1;
    s32 var_a0;
    s32 var_a1;
    u32 temp_t0;
    u32 temp_t3;
    u32 var_a2;
    u8 *temp_s1;
    void *temp_v0_2;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    temp_v0 = M2C_FIELD(temp_s1, s16 *, 2);
    if ((temp_v0 > 0) && (temp_v0 < 0xF)) {
        temp_v1 = D_8010FFC8;
        D_8010FFC8 = temp_v1 + (1);
D_8010FFC8 = temp_v1_2 + (1);
        temp_v1->words.w0 = 0xBC001406;
        sp4C = temp_v1;
        sp4C->words.w1 = osVirtualToPhysical(*(M2C_UNK *)((s8 *)&D_80110050 + (M2C_FIELD(temp_s1, s16 *, 2) * 4)));
*(int *) ((char *) &D_8010FFC8 + 0x0) = (char *) temp_v1 + 8;
        temp_v1_2 = D_8010FFC8;

        temp_v1_2->words.w0 = 0xBC002406;
        sp48 = temp_v1_2;
        sp48->words.w1 = osVirtualToPhysical(*(M2C_UNK *)((s8 *)&D_80110090 + (M2C_FIELD(temp_s1, s16 *, 2) * 4)));
    }
    temp_v0_2 = M2C_FIELD(temp_s1, M2C_UNK **, 0x74);
    if (temp_v0_2 != NULL) {
        temp_t0 = M2C_FIELD(temp_v0_2, u32 *, 4);
        var_a0 = M2C_FIELD(temp_v0_2, s32 *, 0);
        var_a1 = 0x86;
        var_a2 = temp_t0 + 8;
        temp_t1 = var_a0;
        do {
            temp_v1_3 = D_8010FFC8;
            D_8010FFC8 = temp_v1_3 + (1);
            temp_t3 = ((var_a1 & 0xFF) << 0x10) | 0x03000000 | 0x10;
            var_a0 -= 1;
            temp_v1_3->words.w1 = var_a2;
            var_a2 += 0x10;
            var_a1 += 2;
            temp_v1_3->words.w0 = temp_t3;
        } while (var_a0 > 0);
        temp_v1_4 = D_8010FFC8;
        D_8010FFC8 = temp_v1_4 + (1);
        temp_v1_4->words.w0 = ((var_a1 & 0xFF) << 0x10) | 0x03000000 | 0x10;
        temp_v1_4->words.w1 = temp_t0;
        temp_v1_5 = D_8010FFC8;
        D_8010FFC8 = temp_v1_5 + (1);
        temp_v1_5->words.w0 = 0xBC000002;
        temp_v1_5->words.w1 = (*(M2C_UNK *)((s8 *)&D_8006695C + (temp_t1 * 4)) << 5) + 0x80000020;
    }
    guTranslate(D_8011EA40, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20));
    if (!(M2C_FIELD(temp_s1, u8 *, 4) & 0x20)) {
        func_8004CAE4((s32) &sp90, M2C_FIELD(temp_s1, f32 *, 0x38), 0.0f, 0.0f, D_800AA620);
        func_8004CAE4((s32) &sp50, M2C_FIELD(temp_s1, f32 *, 0x30), 1.0f, 0.0f, 0.0f);
        guMtxCatL(&sp90, &sp50, &sp90);
        func_8004CAE4((s32) &sp50, M2C_FIELD(temp_s1, f32 *, 0x34), 0.0f, 1.0f, 0.0f);
        guMtxCatL(&sp90, &sp50, &sp90);
        guMtxCatL(&sp90, D_8011EA40, D_8011EA40);
    }
 else {
        guMtxCatL(temp_s1 + 0x30, D_8011EA40, D_8011EA40);
    }
    temp_v1_6 = D_8010FFC8;
    D_8010FFC8 = temp_v1_6 + (1);
    temp_v1_6->words.w0 = 0x01020040;
    temp_v1_6->words.w1 = (u32) (D_8011EA40 + (536870912));
    temp_v1_7 = D_8010FFC8;
    D_8010FFC8 = temp_v1_7 + (1);
    temp_v1_7->words.w0 = 0x06000000;
    temp_v1_7->words.w1 = M2C_FIELD(temp_s1, u32 *, 0x70);
    D_8011EA40 += 16;
}
