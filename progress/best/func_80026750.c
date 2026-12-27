/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
extern u8 *D_800DB5D0;
extern s32 D_80162754;
s8 func_80025F14();
extern char D_801608E0[];

typedef struct {
    char pad0[0x22];
    u16 m22;
    char pad24[0x146];
    s16 m16A;
} Rec_func_80026750_D_800DB5D0;
typedef struct {
    char pad0[0x16A];
    u16 m16A;
} Rec_func_80026750_temp_s0;
typedef struct {
    char pad0[0x16];
    u16 m16;
} Rec_func_80026750_D_80162754;
typedef struct {
    char pad0[0x1];
    s8 m1;
} Rec_func_80026750_arg0;

void *func_80026750(void *arg0) {
    s16 temp_s6;
    s16 temp_v0;
    s16 var_v0;
    s32 var_s1;
    s8 temp_v0_2;
    void *temp_s0;

    temp_s6 = (((Rec_func_80026750_D_800DB5D0 *) D_800DB5D0)->m16A);
    var_s1 = 0;
loop_1:
    if (((var_s1 + 1) != (((Rec_func_80026750_D_800DB5D0 *) D_800DB5D0)->m22)) || (var_s1 + 4) != (*(unsigned short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x22))) {
        temp_s0 = *(s32 *)((s8 *)D_801608E0 + (var_s1 * 4));
        if (temp_s0 != NULL) {
            temp_v0 = (((Rec_func_80026750_temp_s0 *) temp_s0)->m16A) - temp_s6;
            var_v0 = temp_v0;
            if (temp_v0 < 0) {
                var_v0 = temp_v0 + (((Rec_func_80026750_D_80162754 *) D_80162754)->m16);
            }
            if ((var_v0 < 3) && (var_v0 >= 0)) {
                temp_v0_2 = func_80025F14(temp_s0, arg0);
                (((Rec_func_80026750_arg0 *) arg0)->m1) = temp_v0_2;
                if (temp_v0_2 & 0xFF) {
                    return temp_s0;
                }
            }
            goto block_9;
        }
    }
block_9:
    var_s1 += 1;
    if (var_s1 == 8) {
        return NULL;
    }
    goto loop_1;
}
