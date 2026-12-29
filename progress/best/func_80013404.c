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

int sprintf(char *, const char *, ...);
extern u16 gTextLanguage;
extern M2C_UNK D_800AA770;
extern M2C_UNK D_800AA784;
extern M2C_UNK D_800AA798;
extern M2C_UNK D_800AA7AC;
extern M2C_UNK D_800AA7BC;
extern M2C_UNK D_800AA7CC;
extern void *gEventTimer;
extern s16 gRaceLapCount;

void func_80013404(void) {
    int temp_a0 ;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    int phi_a0 ;

    M2C_FIELD(gEventTimer, s32 *, 0x130) = 0;
    M2C_FIELD(gEventTimer, s32 *, 0x134) = 0;
    temp_a0 = gRaceLapCount;
    var_s1 = M2C_FIELD(gEventTimer, s32 *, 0x14C);
    var_v0 = 0;
    phi_a0 = temp_a0;
    if (temp_a0 > 0) {
        do {
            var_s0 = var_v0 + 1;
            switch (gTextLanguage) {                   /* switch 1; irregular */
            default:                                /* switch 1 */
                var_s0 = var_v0 + 1;
                break;
            case 0:                                 /* switch 1 */
                sprintf((char *)var_s1, (const char *)&D_800AA770, var_s0);
                phi_a0 = gRaceLapCount;
                break;
            case 1:                                 /* switch 1 */
                var_s0 = var_v0 + 1;
                sprintf((char *)var_s1, (const char *)&D_800AA784, var_s0);
                phi_a0 = gRaceLapCount;
                break;
            case 2:                                 /* switch 1 */
                var_s0 = var_v0 + 1;
                sprintf((char *)var_s1, (const char *)&D_800AA798, var_s0);
                phi_a0 = gRaceLapCount;
                break;
            }
            var_v0 = var_s0;
            var_s1 += 0x10;
        } while (var_s0 < phi_a0);
    }
    if (phi_a0 > 0) {
        switch (gTextLanguage) {                       /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            sprintf((char *)var_s1, (const char *)&D_800AA7AC);
            return;
        case 1:                                     /* switch 2 */
            sprintf((char *)var_s1, (const char *)&D_800AA7BC);
            return;
        case 2:                                     /* switch 2 */
            sprintf((char *)var_s1, (const char *)&D_800AA7CC);
            break;
        }
    }
}
