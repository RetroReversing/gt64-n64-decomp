/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif

void func_800259FC(s32);
void func_80025AC8(s32);
extern u16 D_80161F68[384];
extern u16 D_80162668;
extern u16 D_8016266A;

void func_80025B38(s32 arg0, s32 arg1) {
    u8 sp44[0x100];
    s32 var_a2;
    s32 var_s0;
    u8 *temp_t2;
    u16 *temp_a3;
    u16 *temp_t0;
    u16 *var_s1;
    u16 *var_s2;
    u16 temp_a0;
    u16 temp_a1;
    u8 *temp_v0;
    u8 *temp_v1;
    u8 temp_t6;

    if (arg0 != arg1) {
        temp_a3 = &D_80161F68[arg1];
        temp_t0 = &D_80161F68[arg0];
        var_a2 = D_80162668 + D_8016266A + 1;
        var_s1 = temp_a3;
        var_s2 = temp_t0;
        var_s0 = 0;
        if (var_a2 > 0) {
            do {
                var_s0 += 1;

                temp_a0 = *var_s1;
                temp_t2 = &sp44[*var_s2];
                sp44[temp_a0] = 0;
                var_s1 += 1;
                var_s2 += 1;
                *temp_t2 = 0;
            } while (var_s0 < var_a2);
            var_s1 = temp_a3;
            var_s2 = temp_t0;
            var_s0 = 0;
        }
        if (var_a2 > 0) {
            do {
                temp_v0 = &sp44[*var_s1];
                temp_v1 = &sp44[*var_s2];
                *temp_v0 += 2;
                var_s0 += 1;
                temp_t6 = *temp_v1 + 1;
                var_s1 += 1;
                var_s2 += 1;
                *temp_v1 = temp_t6;
            } while (var_s0 < var_a2);
            var_s1 = temp_a3;
            var_s2 = temp_t0;
            var_s0 = 0;
        }
        if (var_a2 > 0) {
            do {
                temp_a0 = *var_s1;
                var_s1 += 1;
                if (sp44[temp_a0] == 2) {
                    func_80025AC8(temp_a0);
                    var_a2 = D_80162668 + D_8016266A + 1;
                }
                var_s0 += 1;
            } while (var_s0 < var_a2);
            var_s0 = 0;
        }
        if (var_a2 > 0) {
            do {
                temp_a1 = *var_s2;
                var_s2 += 1;
                if (sp44[temp_a1] == 1) {
                    func_800259FC(temp_a1);
                    var_a2 = D_80162668 + D_8016266A + 1;
                }
                var_s0 += 1;
            } while (var_s0 < var_a2);
        }
    }
}
