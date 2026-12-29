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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 eepromWriteSaveImage(void);             /* extern */
void func_80043B90(void);                         /* extern */
void func_80043BD0(void);                            /* extern */
typedef struct OSMesgQueue_s OSMesgQueue;
s32 osEepromProbe(OSMesgQueue *);                       /* extern */
s32 osEepromLongRead(OSMesgQueue *, u8, u8 *, s32); /* extern */
extern u8 D_800668C0[20];
extern u8 D_800668DC[20];
extern s16 D_800E8870;
extern u8 D_800EADE8[16];
extern s16 D_800EADFA;
extern OSMesgQueue eepromQueue;

s32 func_80005DF0(void) {
    int pad[4];
    s32 sp2C;
    s32 sp1C;
    s32 var_a0;
    s32 markerSize;
    s32 var_v0;
    u8 *var_v0_2;
    u8 *var_v0_3;
    u8 *var_v1;
    u8 *var_v1_2;
    u8 temp_t0;
    u8 temp_t7;

    func_80043B90();
    sp2C = osEepromProbe(&eepromQueue);
    func_80043BD0();
    if (sp2C != 2) {
        return 1;
    }
    func_80043B90();
    sp1C = osEepromLongRead(&eepromQueue, 0xF0, D_800EADE8, 0x10);
    func_80043BD0();
    markerSize = 8;
    if (sp1C == markerSize) {
        return 1;
    }
    var_v1 = D_800668DC;
    var_v0_2 = (D_800EADE8 + 8);
    var_a0 = 0;
    do {
        temp_t7 = *var_v1;
        var_v1 += 1;
        if (temp_t7 != *var_v0_2) break;
        var_a0 += 1;
        var_v0_2 += 1;
    } while (var_a0 < markerSize);
    if (var_a0 != markerSize) {
        D_800E8870 = 0;
    }
 else {
        D_800E8870 = 0x1234;
    }
    var_a0 = 0;
    D_800EADFA = 0;
    var_v1_2 = D_800668C0;
    var_v0_3 = D_800EADE8;
loop_11:
    temp_t0 = *var_v1_2;
    var_v1_2 += 1;
    if (temp_t0 == *var_v0_3) {
        var_a0 += 1;
        var_v0_3 += 1;
        if (var_a0 != markerSize) {
            goto loop_11;
        }
    }
    var_v0 = 0;
    if (var_a0 != markerSize) {
        D_800EADFA = var_a0 + 1;
        return eepromWriteSaveImage();

    }
    return var_v0;
}
