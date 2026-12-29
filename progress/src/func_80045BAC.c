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

extern s32 gAudioNumVoices;
extern void *gAudioChannels;

s32 func_80045BAC(s32 arg0, f32 arg1) {
    s32 var_a1;
    s32 var_v0;
    void *var_v1;

    var_v0 = 0;
    if (arg0 == 0) {
        return 0;
    }
    var_v1 = gAudioChannels;
    var_a1 = 0;
    if (gAudioNumVoices > 0) {
        do {
            var_v0 += 1;
            if (arg0 == M2C_FIELD(var_v1, s32 *, 0x14)) {
                M2C_FIELD(var_v1, f32 *, 0x50) = arg1;
                var_a1 += 1;
            }
            var_v1 = (unsigned char *) var_v1 + 0x120;
        } while (var_v0 < gAudioNumVoices);
    }
    return var_a1;
}
