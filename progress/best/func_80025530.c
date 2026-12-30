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

void func_8000BF00();
void func_8004C7E4(s32, f32, f32, f32); /* matched callee */
void func_8004CD4C(s32, f32, f32, f32); /* matched callee */
s32 dmaRomChunk();
s32 registerGfxSeg();
s32 buildTrackHeadings();
s32 guMtxCatL();
s32 guTranslate();
s32 osWritebackDCacheAll();
extern char D_80091900[];
extern s32 D_800E883C;
extern s32 D_800E8840;
extern u16 D_800E8868;
extern s32 D_8011A62C;
extern s16 D_8011A630;
extern char gTrackSlots[];
extern char gTrackBuffers[];
extern s32 gTrackBufferNext;
extern u32 D_80161F54;
extern s32 D_80161F5C;
extern u16 D_80161F60;
extern s32 D_80161F64;
extern s16 D_80161F68;
extern u16 D_8016266A;
extern u16 D_8016266A;

s32 func_80025530(void) {
    int pad[20];
    s32 sp98;
    s32 sp58;
    s32 *var_v0;
    s32 *var_v1;
    char *var_v0_2;
    s16 var_s0_2;
    s16 var_s0_3;
    s16 var_s2_2;
    char *var_s0_4;
    char *var_v0_3;
    s32 *var_v1_2;
    s32 *var_v1_3;
    s32 temp_s2;
    s32 temp_t2;
    s32 temp_t8;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_s5;
    s32 var_s5_2;
    u32 temp_lo;
    u32 var_s0;
    void *temp_v0;

    temp_v0 = (D_800E8868 * 0x14) + D_80091900;
    temp_s2 = M2C_FIELD(temp_v0, s32 *, 8);
    (*(void * *) &D_800E883C) = M2C_FIELD(temp_v0, s32 **, 8);
    D_80161F60 = M2C_FIELD(temp_v0, u16 *, 0x10);
    D_80161F5C = M2C_FIELD(temp_v0, s32 *, 0xC);
    D_80161F64 = M2C_FIELD(temp_v0, s32 *, 0);
    registerGfxSeg(0xA, D_800E883C);
    D_800E883C = dmaRomChunk(M2C_FIELD((*(void * *) &D_800E883C), s32 *, 0), D_800E883C, M2C_FIELD((*(void * *) &D_800E883C), s32 *, 4));
    temp_lo = D_800E8840 * (D_8016266A + D_8016266A + 1);
    var_s0 = 0;
    if (temp_lo != 0) {
        var_v1 = gTrackBuffers;
        do {
            temp_v0_2 = D_800E883C;
            var_s0 += 1;
            var_v1 += 4;
            D_800E883C = temp_v0_2 + (temp_s2 * 8);
            M2C_FIELD(var_v1, s32 *, -4) = 0;
        } while (var_s0 < temp_lo);
    }
    D_80161F54 = var_s0;
    gTrackBufferNext = 0;
    var_v0 = gTrackSlots;
    do {
        var_v0 += 0x14;
        M2C_FIELD(var_v0, s32 *, -0x14) = -1;
        M2C_FIELD(var_v0, s32 *, -0x10) = 0;
        M2C_FIELD(var_v0, s32 *, -0xC) = 0;
        M2C_FIELD(var_v0, s32 *, -8) = 0;
        M2C_FIELD(var_v0, s16 *, -4) = 0;
    } while ((u32) var_v0 < (u32) &gTrackBuffers);
    var_s0_2 = (D_80161F60 - D_8016266A) + 1;
    var_v0_2 = &D_80161F68;
    if ((s32) D_80161F60 >= var_s0_2) {
        do {
            *(s16 *)var_v0_2 = var_s0_2;

            var_v0_2 += 1;
        } while ((s32) D_80161F60 >= var_s0_2);
    }
    var_s0_3 = 1;
    if ((s32) D_80161F60 > 0) {
        do {
            *(s16 *)var_v0_2 = var_s0_3;
            var_s0_3 += 1;
            var_v0_2 += 2;
        } while ((s32) D_80161F60 >= var_s0_3);
        var_s0_3 = 1;
    }
    if ((s32) D_8016266A > 0) {
        do {
            *(s16 *)var_v0_2 = var_s0_3;
            var_s0_3 += 1;
            var_v0_2 += 2;
        } while ((s32) D_8016266A >= var_s0_3);
        var_s0_3 = 1;
    }
    var_s5 = D_80161F64;
    func_8000BF00(D_80161F64);
    var_v1_2 = *(s32 *)var_s5;
    var_s2 = 0;
    if (var_v1_2 != NULL) {
        do {
            var_v0_3 = var_v1_2;
            if (*var_v1_2 != 0) {
                do {
                    temp_t2 = M2C_FIELD(var_v0_3, s32 *, 0x1C);
                    var_s2 += 1;
                    var_v0_3 += 0x1C;
                } while (temp_t2 != 0);
            }
            var_v1_2 = M2C_FIELD(var_s5, s32 **, 0x28);
            M2C_FIELD(var_s5, s16 *, 0x24) = var_s0_3;
            var_s0_3 += 1;
            var_s5 += 0x28;
        } while (var_v1_2 != NULL);
    }
    if ((u32) (0x38F800 - (D_800E883C & 0xFFFFFF)) >= (u32) (var_s2 << 6)) {
        var_s5_2 = D_80161F64;
        var_s2_2 = 0;
        D_8011A62C = D_800E883C;
        var_s1 = D_800E883C;
        func_8004C7E4((s32) &sp58, 1.0f, 1.0f, 1.0f);
        var_v1_3 = *(s32 *)var_s5_2;
        if (var_v1_3 != NULL) {
            do {
*(short *) ((char *) var_s5_2 + 0x26) = var_s2;
                var_s0_4 = var_v1_3;
                if (*var_v1_3 != 0) {
                    do {
                        guTranslate(var_s1, M2C_FIELD(var_s0_4, s32 *, 4), M2C_FIELD(var_s0_4, s32 *, 8), M2C_FIELD(var_s0_4, s32 *, 0xC));
                        func_8004CD4C((s32) &sp98, M2C_FIELD(var_s0_4, f32 *, 0x10), M2C_FIELD(var_s0_4, f32 *, 0x14), M2C_FIELD(var_s0_4, f32 *, 0x18));
                        guMtxCatL(&sp98, var_s1, var_s1);
                        guMtxCatL(&sp58, var_s1, var_s1);
                        temp_t8 = M2C_FIELD(var_s0_4, s32 *, 0x1C);
                        var_s0_4 += 0x1C;
                        var_s1 += 0x40;
                        var_s2_2 += 1;
                    } while (temp_t8 != 0);
                }
                var_v1_3 = M2C_FIELD(var_s5_2, s32 **, 0x28);
                var_s5_2 += 0x28;
            } while (var_v1_3 != NULL);
        }
        D_8011A630 = 0xFF;
        D_800E883C = var_s1;
    }
 else {
        D_8011A630 = 0;
    }
    buildTrackHeadings();
    osWritebackDCacheAll();
    return D_800E883C;
}
