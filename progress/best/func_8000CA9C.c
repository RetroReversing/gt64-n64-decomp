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

void func_8004FA1C();
void func_8004FA40();
void spResetRenderState(void **); /* matched callee */
s32 emitSpriteRenderState();
s32 func_80008734();
s32 func_8000C8F0();
s32 func_8000D184();
s32 func_8000D638();
s32 func_8004FA60();
s32 func_8004FA80();
s32 spDraw();
s32 spScale();
extern char D_67910[];
extern char D_679A0[];
extern char D_8008E180[];
extern u8 D_8011A595;
extern void *D_8013F620;
extern char D_8013F624[];
extern char D_8013F628[];
extern u8 *D_8015F22C;
extern s16 D_8015FC0C;
extern s16 D_8015FC24;

void func_8000CA9C(void *arg0) {
    s32 temp_t9;
    u16 var_s2;
    u8 temp_a1;
    u8 *temp_a0;
    u8 *temp_a0_2;
    u8 *temp_a0_3;
    u8 *temp_a0_4;
    u8 *temp_a0_5;
    u8 *temp_a0_6;
    u8 *temp_t1;
    void *temp_t5;
    char *var_s0;

    var_s2 = *(D_8013F624 + (D_8011A595 * 2));
    if (var_s2 == 0) {
        if (D_8015FC0C == 0) {
            if (D_8015FC24 == 0) {
                goto block_3;
            }
        }
 else {
            goto block_4;
        }
    }
 else {
block_3:
block_4:
        temp_t1 = M2C_FIELD(arg0, s32 **, 0x68);
        D_8015F22C = temp_t1;
        D_8015F22C = temp_t1 + 8;
        M2C_FIELD(temp_t1, s32 *, 0) = 0xBC000006;
        M2C_FIELD(temp_t1, s32 *, 4) = 0;
        temp_a0 = D_8015F22C;
        D_8015F22C = temp_a0 + 8;
        M2C_FIELD(temp_a0, s32 **, 4) = D_679A0;
        M2C_FIELD(temp_a0, s32 *, 0) = 0x06000000;
        temp_a0_2 = D_8015F22C;
        D_8015F22C = temp_a0_2 + 8;
        M2C_FIELD(temp_a0_2, s32 **, 4) = D_67910;
        M2C_FIELD(temp_a0_2, s32 *, 0) = 0x06000000;
        temp_a0_3 = D_8015F22C;
        D_8015F22C = temp_a0_3 + 8;
        M2C_FIELD(temp_a0_3, s32 *, 0) = 0xB6000000;
        M2C_FIELD(temp_a0_3, s32 *, 4) = 0x33205;
        if (var_s2 != 0) {
            temp_t5 = (D_8011A595 * 0x44) + D_8008E180;
            D_8013F620 = temp_t5;
            var_s0 = (D_8011A595 * 0x1400) + D_8013F628;
            M2C_FIELD(temp_t5, s32 *, 0x3C) = (s32) M2C_FIELD(temp_t5, s32 *, 0x38);
            spResetRenderState(&D_8015F22C);
            func_8004FA60(D_8013F620, 1);
            func_8004FA1C(0x10, 0x130, 0x10, 0xE0);
            if ((s32) var_s2 > 0) {
                do {
                    func_8000C8F0(M2C_FIELD(var_s0, s32 *, 0), M2C_FIELD(var_s0, u16 *, 0xC), M2C_FIELD(var_s0, s16 *, 0xE));
                    func_8004FA40(D_8013F620, M2C_FIELD(var_s0, s32 *, 4), M2C_FIELD(var_s0, s32 *, 8));
                    temp_a1 = M2C_FIELD(var_s0, u8 *, 0x11);
                    func_8004FA80(D_8013F620, temp_a1, temp_a1, temp_a1 & 0xFF, 0xFF);

                    temp_a0_4 = D_8015F22C;
                    spScale();
                    temp_t9 = spDraw(D_8013F620) + 0x3F800000;


                    var_s0 += 0x14;
                    M2C_FIELD(temp_a0_4, s32 *, 4) = temp_t9;
                    M2C_FIELD(temp_a0_4, s32 *, 0) = 0x06000000;
                } while ((s32) var_s2 > 0);
            }
            emitSpriteRenderState(&D_8015F22C);
            D_8015F22C -= 8;
        }
        if (D_8015FC0C != 0) {
            func_8000D184();
        }
        if (D_8015FC24 != 0) {
            func_8000D638();
        }
        temp_a0_5 = D_8015F22C;
        D_8015F22C = temp_a0_5 + 8;
        M2C_FIELD(temp_a0_5, s32 *, 4) = 0;
        M2C_FIELD(temp_a0_5, s32 *, 0) = 0xE9000000;
        temp_a0_6 = D_8015F22C;
        D_8015F22C = temp_a0_6 + 8;
        M2C_FIELD(temp_a0_6, s32 *, 4) = 0;
        M2C_FIELD(temp_a0_6, s32 *, 0) = 0xB8000000;
        var_s2 = ((s32) (D_8015F22C - M2C_FIELD(arg0, s32 *, 0x68)) >> 3) * 8;
    }
    func_80008734(arg0, M2C_FIELD(arg0, s32 *, 0x68), var_s2, 6, 0xC0000000);
}
