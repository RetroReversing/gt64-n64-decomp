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

void formatRaceTime(s32, s32); /* matched callee */
s32 sprintf(); /* extern */
extern u16 gTextLanguage;
extern u8 *gEventTimer;
extern s16 gRaceLapCount;

extern char D_800AA848[];
void func_800141F0(s16 arg0) {
    s32 _sel;
    s32 *sp44;
    s32 temp_s0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 pad34[1];
    s32 sp30;

    if (arg0 >= 0) {
        temp_v1 = arg0 & 0x1F;
        sp44 = (*(s32 *)((s8 *)gEventTimer + 0x148)) + (temp_v1 * 4);
        arg0 = arg0;
        temp_s0 = (*(s32 *)((s8 *)gEventTimer + 0x14C)) + (temp_v1 * 0x10);
        formatRaceTime((s32) (*(s32 *)((s8 *)gEventTimer + 0x130)) / 10, (s32) &sp30);
        _sel = gTextLanguage;
        switch (_sel) {                       /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            sprintf(temp_s0, "^%-2d:%s", arg0 + 1, &sp30);
            break;
        case 1:                                     /* switch 1 */
            sprintf(temp_s0, "k%-2d:%s", arg0 + 1, &sp30);
            break;
        case 2:                                     /* switch 1 */
            sprintf(temp_s0, "l%-2d:%s", arg0 + 1, &sp30);
            break;
        }
        *sp44 = (*(s32 *)((s8 *)gEventTimer + 0x130));
        { s32 __word_first = (*(s32 *)((s8 *)gEventTimer + 0x130)); (*(s32 *)((s8 *)gEventTimer + 0x130)) = (s32) ((s32) __word_first % 10); }
        if ((gRaceLapCount >= 0) && (temp_v1_2 = (arg0 + 1) & 0x1F, (((arg0 + 1) < gRaceLapCount) == 0))) {
            temp_s0 = (*(s32 *)((s8 *)gEventTimer + 0x14C)) + (temp_v1_2 * 0x10); *(s32 *)((*(s32 *)((s8 *)gEventTimer + 0x148)) + ((temp_v1_2 *= 4))) = (*(s32 *)((s8 *)gEventTimer + 0x134));
            formatRaceTime((s32) (*(s32 *)((s8 *)gEventTimer + 0x134)) / 10, (s32) (gEventTimer + 0x138));
            switch (gTextLanguage) {                   /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                sprintf(temp_s0, "_ :%s", gEventTimer + 0x138);
                return;
            case 1:                                 /* switch 2 */
                sprintf(temp_s0, "_ :%s", gEventTimer + 0x138);
                return;
            case 2:                                 /* switch 2 */
                sprintf(temp_s0, "j :%s", gEventTimer + 0x138);
                break;
            }
        }
    }
}

