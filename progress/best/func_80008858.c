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

extern s32 *D_80114580;
extern u8 D_8011A594;
extern u8 D_8011A595;
extern s8 D_8011A598;
extern s16 D_8011A620;
extern s32 D_8011A624;
extern s32 D_8011A628;
void func_800087E8(void *arg0);
void func_8004C7E4(s32 arg0, f32 arg1, f32 arg2, f32 arg3);
void osCreateMesgQueue(void *arg0, s32 arg1, s32 arg2);
M2C_UNK func_80008734(M2C_UNK *, void *, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_80008FBC();                            /* extern */
M2C_UNK func_8000907C();                            /* extern */
M2C_UNK func_800091D8();                            /* extern */
M2C_UNK func_80009370();                            /* extern */
M2C_UNK func_80009D58();                            /* extern */
M2C_UNK func_8000AA98(M2C_UNK *);                   /* extern */
M2C_UNK func_8000AEE8(void *);                      /* extern */
M2C_UNK func_8000C680();                            /* extern */
M2C_UNK func_8000CA9C(void *);                      /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s16 **, M2C_UNK);     /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
M2C_UNK osViSetSpecialFeatures(M2C_UNK);            /* extern */
M2C_UNK osViSetYScale(M2C_UNK);                     /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
M2C_UNK sprintf(void *, M2C_UNK *, u16);            /* extern */
extern M2C_UNK D_800AA4A8;
extern M2C_UNK D_800F57D8;
extern M2C_UNK D_800F57F0;
extern M2C_UNK D_800AA4A0;
extern M2C_UNK D_800F5BF0;
extern M2C_UNK D_800F5BF4;
extern u8 *D_800F5C58;
extern M2C_UNK D_800F5C68;
extern M2C_UNK D_800F5D60;
extern M2C_UNK D_800F5D64;
extern M2C_UNK D_800F5DD8;
extern M2C_UNK D_800F5EC8;
extern M2C_UNK D_800F5FC8;
extern M2C_UNK D_800FAFC8;
extern M2C_UNK D_800FBFC8;
extern u8 *D_8010FFC8;
extern M2C_UNK D_801100D0;
extern M2C_UNK D_80110808;
extern u32 D_8010FFCC;
extern M2C_UNK D_80110918;
extern M2C_UNK D_80110920;
extern M2C_UNK D_80110928;
extern M2C_UNK D_80114540;
extern M2C_UNK D_80114590;
extern M2C_UNK *D_8011A590;
extern u8 D_8011A596;
extern u8 D_8011A597;
extern s16 D_8011A630;
extern M2C_UNK D_8011BA40;
extern void *D_8011EA40;
extern M2C_UNK D_8011EA48;
extern void *D_8012AF48;

extern char D_800F5830[];
extern char D_800AA4B4[];
extern unsigned short D_800F5D58;
void func_80008858(void) {
    s16 *sp60;
    M2C_UNK *temp_t3;
    M2C_UNK *temp_t7;
    M2C_UNK *temp_t7_2;
    s16 temp_v0;
    s32 temp_a1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s0;
    s32 var_s0_2;
    u16 temp_t2;
    u16 temp_t8;
    u32 var_v0;
    u8 temp_v1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    u8 *temp_v0_2;
    u8 *temp_v0_3;

    sp60 = NULL;
    osCreateMesgQueue(&D_800F57D8, (s32) &D_800F57F0, 0x10);
    temp_t7 = "Graphic";

osViSetSpecialFeatures(66);


    temp_t3 = "RCP INIT";



    M2C_FIELD(&D_800AA4A0, s32 *, 0x3D4) = 8;
    M2C_FIELD(&D_800AA4A0, s32 *, 0x3C0) = -1;
    M2C_FIELD(&D_800AA4A0, s32 *, 0x3D8) = 0;
    M2C_FIELD(&D_800AA4A0, M2C_UNK **, 0x428) = &D_800F5EC8;
    M2C_FIELD(&D_800AA4A0, s32 *, 0x42C) = 0x100;
    func_800087E8(&D_800F5BF0);
    var_s0 = 0 & 0xFFFF;

    var_a2 = var_s0;
    if (var_s0 < 8) {
        do {

            temp_a0 = ((*(u16 *) &D_800AA4B4) * 0x78) + (s8 *)&D_800AA4A0;
sprintf(((var_s0_2 * 120) + (char *) (&D_800F5830)) + 4, &D_800AA4B4, var_s0_2);
            M2C_FIELD(temp_a0, s32 *, 0) = -1;
            M2C_FIELD(temp_a0, s32 *, 0x14) = (s32) (*(u16 *) &D_800AA4B4);
            func_800087E8(temp_a0);
            temp_t8 = (*(u16 *) &D_800AA4B4) + 1;
            var_s0 = temp_t8 & 0xFFFF;
            var_a2 = var_s0;
            (*(u16 *) &D_800AA4B4) = temp_t8;
        } while (var_s0 < 8);
    }
    temp_t7_2 = "BG SPRITE";


    M2C_FIELD(&D_800F5D64, u8 *, 9) = (u8) M2C_FIELD(temp_t7_2, u8 *, 9);
    M2C_FIELD(&D_800F5D64, u8 *, 8) = (u8) M2C_FIELD(temp_t7_2, u8 *, 8);
    M2C_FIELD(&D_800F5D60, s32 *, 0x14) = 0;
    M2C_FIELD(&D_800F5D60, s32 *, 0) = -1;
    M2C_FIELD(&D_800F5D60, s32 *, 0x18) = 6;
    M2C_FIELD(&D_800F5D60, s32 *, 0x70) = 0;
    M2C_FIELD(&D_800F5D60, s16 *, 0x74) = 0;
    M2C_FIELD(&D_800F5D60, s32 *, 0x6C) = 0x800;
    func_800087E8(&D_800F5D60);
(*(u16 *) &D_800AA4B4) = 0;



    if (var_s0_2 < 2) {
        do {
            sprintf((var_s0_2 * 0x78) + 4 + (s8 *)&D_800F5C68, "FIX SPRITE-%d", var_s0_2);
            temp_a0_2 = ((*(u16 *) &D_800AA4B4) * 0x78) + (s8 *)&D_800F5C68;
            M2C_FIELD(temp_a0_2, s32 *, 0x14) = -1;
            M2C_FIELD(temp_a0_2, s32 *, 0) = -1;
            M2C_FIELD(temp_a0_2, M2C_UNK **, 0x68) = (void *) ((s8 *)&D_800FAFC8 + ((*(u16 *) &D_800AA4B4) << 0xB));
            M2C_FIELD(temp_a0_2, s32 *, 0x6C) = 0x800;
            func_800087E8(temp_a0_2);
            sprintf(((*(u16 *) &D_800AA4B4) * 0x78) + 4 + (s8 *)&D_800F5DD8, "OBJ TASK %d", (*(u16 *) &D_800AA4B4));
            temp_a0_3 = ((*(u16 *) &D_800AA4B4) * 0x78) + (s8 *)&D_800F5DD8;
            M2C_FIELD(temp_a0_3, s32 *, 0x14) = 0;
            M2C_FIELD(temp_a0_3, s32 *, 0x70) = 0;
            M2C_FIELD(temp_a0_3, s16 *, 0x74) = 0;
            M2C_FIELD(temp_a0_3, M2C_UNK **, 0x68) = (char *) (&D_800F5FC8) + (D_800F5D58 * (0x2000));
            M2C_FIELD(temp_a0_3, s32 *, 0x6C) = 0x2000;
            func_800087E8(temp_a0_3);
            temp_t2 = (*(u16 *) &D_800AA4B4) + 1;
            var_s0_2 = temp_t2 & 0xFFFF;
            var_a2_2 = var_s0_2;
            (*(u16 *) &D_800AA4B4) = temp_t2;
        } while (var_s0_2 < 2);
        (*(u16 *) &D_800AA4B4) = 0;
(*(u16 *) &D_800AA4B4) = 0;
    }
    D_8011A590 = &D_80114590;
    D_80114580 = NULL;
    D_8011A595 = 0;
    D_8011A596 = 0;
    D_8011A597 = 0;
    D_8011A598 = 0;
    D_8011A594 = 0;
    D_8011A630 = 0;
    M2C_FIELD(&D_80110928, s16 *, 0) = 0;
    M2C_FIELD(&D_80110928, s16 *, 0x1E08) = 0;
    M2C_FIELD(&D_80110920, M2C_UNK **, 0) = &D_801100D0;
    M2C_FIELD(&D_80110920, M2C_UNK **, 4) = &D_801100D0;
    M2C_FIELD(&D_80110918, M2C_UNK **, 0) = &D_801100D0;
    M2C_FIELD(&D_80110918, M2C_UNK **, 4) = &D_801100D0;
    D_8011A620 = 0;
    M2C_FIELD(&D_8011A624, s8 *, 0) = 0;
    M2C_FIELD(&D_8011A624, s8 *, 1) = 0;
    M2C_FIELD(&D_8011A624, s8 *, 2) = 0;
    M2C_FIELD(&D_8011A624, s8 *, 3) = 255;
    D_8011A628 = 0x3E4;
    func_8004C7E4((s32) &D_80114540, 1.0f, 1.0f, 1.0f);
    func_8000C680();
    func_80008FBC();
    osWritebackDCacheAll();
loop_8:
    osRecvMesg(&D_800F57D8, &sp60, 1);
    temp_v0 = *sp60;
    if (temp_v0 != 0x60) {
        if ((temp_v0 == 0x63) && (D_8011A595 & 0x80) && (D_8011A598 <= 0) && (D_8011A598 >= 0)) {
            D_8011A595 &= 0xFF7F;
            D_8011A598 -= 1;
            D_8010FFC8 = D_800F5C58;
            func_8000907C();
            func_800091D8();
            temp_v0_2 = D_8010FFC8;
            D_8010FFC8 = temp_v0_2 + 8;
            M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE9000000;
            temp_v0_3 = D_8010FFC8;
            D_8010FFC8 = temp_v0_3 + 8;
            M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
            M2C_FIELD(temp_v0_3, s32 *, 0) = 0xB8000000;
            func_80008734(&D_800F5BF0, D_800F5C58, ((s32) (D_8010FFC8 - D_800F5C58) >> 3) * 8, 1, 0);
            func_8000AA98(&D_800F5D60);
            D_8010FFC8 = (D_8011A597 * 0xA000) + (s8 *)&D_800FBFC8;
            D_8012AF48 = (D_8011A597 * 0x6280) + (s8 *)&D_8011EA48;
            D_8011EA40 = (D_8011A597 * 0x1800) + (s8 *)&D_8011BA40;
            temp_v1 = D_8011A595;
            temp_a1 = temp_v1 * 4;
            D_8011A597 ^= 1;
            var_v0 = *(M2C_UNK *)((s8 *)&D_80110918 + temp_a1);
            D_8010FFCC = var_v0;
            if (var_v0 != *(M2C_UNK *)((s8 *)&D_80110920 + temp_a1)) {
                do {
                    (*(M2C_UNK * *) &D_80110808) = (M2C_UNK *) var_v0;
                    func_80009D58();
                    func_80009370();
                    var_v0 = D_8010FFCC + 0x108;
                    D_8010FFCC = var_v0;
                    if ((u32) &D_80110808 < var_v0) {
                        D_8010FFCC = (u32) &D_801100D0;
                        var_v0 = (u32) &D_801100D0;
                    }
                } while (var_v0 != *(M2C_UNK *)((s8 *)&D_80110920 + (D_8011A595 * 4)));
            }
            func_8000AEE8((temp_v1 * 0x78) + (s8 *)&D_800F5DD8);
            func_8000CA9C((D_8011A595 * 0x78) + (s8 *)&D_800F5C68);
            D_8011A596 ^= 1;
        }
    }
 else {
        osViBlack(1);

    }
    osWritebackDCacheAll();
    goto loop_8;
}
