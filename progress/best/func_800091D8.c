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

u32 osVirtualToPhysical(void *); /* matched callee */
extern M2C_UNK D_38F800;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPFillRectangle
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); _g->words.w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10)); }
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetColor
#define gDPSetColor(pkt, c, d) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8); _g->words.w1 = (unsigned int)(d); }
#endif
#ifndef gDPSetFillColor
#define gDPSetFillColor(pkt, d) gDPSetColor(pkt, 0xF7, d)
#endif
extern Gfx *D_8010FFC8;
extern u8 D_8011A596;
extern char D_803B5000[];

void func_800091D8(void) {
    u32 lit_FF10013F;
    s32 *sp18;
    s32 *temp_v1;
    s32 *temp_v1_10;
    s32 *temp_v1_11;
    s32 *temp_v1_2;
    s32 *temp_v1_3;
    s32 *temp_v1_4;
    s32 *temp_v1_5;
    s32 *temp_v1_6;
    s32 *temp_v1_7;
    s32 *temp_v1_8;
    s32 *temp_v1_9;

    temp_v1 = D_8010FFC8;
    D_8010FFC8 = (s8 *) temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = D_8010FFC8;
    D_8010FFC8 = (s8 *) temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x300000;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBA001402;
    temp_v1_3 = D_8010FFC8;
    D_8010FFC8 = (s8 *) temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xFE000000;
    M2C_FIELD(temp_v1_3, M2C_UNK **, 4) = &D_38F800;
    temp_v1_4 = D_8010FFC8;
    D_8010FFC8 = (s8 *) temp_v1_4 + 8;
    lit_FF10013F = 0xFF10013F;
    M2C_FIELD(temp_v1_4, s32 *, 0) = lit_FF10013F;
    M2C_FIELD(temp_v1_4, M2C_UNK **, 4) = &D_38F800;
    temp_v1_5 = D_8010FFC8;
    D_8010FFC8 = (s8 *) temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xF7000000;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0xFFFCFFFC;
    temp_v1_6 = D_8010FFC8;
    D_8010FFC8 = (s8 *) temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xF64FC3BC;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
    temp_v1_7 = D_8010FFC8;
    D_8010FFC8 = (s8 *) temp_v1_7 + 8;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0;
    temp_v1_8 = D_8010FFC8;
    D_8010FFC8 = (s8 *) temp_v1_8 + 8;
    M2C_FIELD(temp_v1_8, s32 *, 0) = lit_FF10013F;
    sp18 = temp_v1_8;
    M2C_FIELD(sp18, u32 *, 4) = osVirtualToPhysical((void *)((u32)D_803B5000 + (u32)D_8011A596 * 0x25800U));
    gDPSetFillColor(D_8010FFC8++, 0x10001);
    gDPFillRectangle(D_8010FFC8++, 0, 0, 0x13f, 0xef);
    gDPPipeSync(D_8010FFC8++);
}
