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

void alInit(s32); /* matched callee */
void alLink(void *, void **); /* matched callee */
s32 osAiSetFrequency(u32); /* matched callee */
void osCreateMesgQueue(void *, s32, s32); /* matched callee */
M2C_UNK *alHeapDBAlloc(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, s8 *, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern s32 D_800A817C;
extern M2C_UNK D_8019C6D8;
extern M2C_UNK D_8019C6E0;
extern M2C_UNK D_8019C6E4;
extern M2C_UNK D_8019C6F0;
extern M2C_UNK D_8019C8A0;
extern M2C_UNK D_8019C8B8;
extern M2C_UNK D_8019C8D8;
extern M2C_UNK D_8019C8F0;
extern M2C_UNK gAudioSynth;
extern s8 D_8019E960;
extern s32 D_8019E96C;
extern s32 D_8019E970;
extern s32 D_8019E974;
extern s32 D_8019E978;
extern M2C_UNK D_8019E980;
extern s32 D_8019E998;
extern M2C_UNK *D_8019E99C;
extern M2C_UNK *D_8019E9A0;
extern M2C_UNK *D_8019E9A4;
extern s32 D_8019E9A8;
extern M2C_UNK audioPollMessages;
extern M2C_UNK initAudioDmaList;

typedef struct {
    char pad0[0x10];
    void *m10;
    s32 m14;
    s32 m18;
} Rec_func_800474F0_arg1;
typedef struct {
    u32 m0;
    u32 m4;
    s32 m8;
} Rec_func_800474F0_arg3;
typedef struct {
    void *m0;
    s32 m4;
} Rec_func_800474F0_D_8019E99C;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_func_800474F0_temp_t5_2;
typedef struct {
    char pad0[0x8];
    void *m8;
} Rec_func_800474F0_var_s0_2;
typedef struct {
    char pad0[0x70];
    s16 m70;
} Rec_func_800474F0_temp_v0;
typedef struct {
    char pad0[0x74];
    void *m74;
} Rec_func_800474F0_temp_v1_2;
typedef struct {
    void *m0;
} Rec_func_800474F0_temp_t4;

void func_800474F0(s32 arg0, void *arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp44;
    M2C_UNK *temp_t4;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1_2;
    M2C_UNK *var_s0;
    M2C_UNK *var_s0_2;
    f32 temp_fv0;
    s32 temp_s0;
    s32 temp_t5;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s2;
    s32 var_v1;
    void **temp_a1;
    void *temp_t5_2;

    D_8019E998 = arg0;
    D_8019E9A8 = arg5;
    D_8019E960 = 0;
    (((Rec_func_800474F0_arg1 *) arg1)->m10) = &initAudioDmaList;
    (((Rec_func_800474F0_arg1 *) arg1)->m18) = osAiSetFrequency((((Rec_func_800474F0_arg3 *) arg3)->m0));
    temp_v1 = arg4 * 2;
    D_8019E99C = alHeapDBAlloc(0, 0, (((Rec_func_800474F0_arg1 *) arg1)->m14), 1, arg4 * 0x14);
    sp44 = temp_v1;
    D_8019E9A0 = alHeapDBAlloc(0, 0, (((Rec_func_800474F0_arg1 *) arg1)->m14), 1, arg4 * 6 * 8);
    D_8019E9A4 = alHeapDBAlloc(0, 0, (((Rec_func_800474F0_arg1 *) arg1)->m14), 1, temp_v1 * 4);
    temp_fv0 = ((f32) (((Rec_func_800474F0_arg3 *) arg3)->m4) * (f32) (((Rec_func_800474F0_arg1 *) arg1)->m18)) / (f32) arg6;

    D_8019E970 = var_v1;
    temp_t5 = var_v1 + 1;
    if ((f32) var_v1 < temp_fv0) {
        D_8019E970 = temp_t5;
        var_v1 = temp_t5;
    }
    if (var_v1 & 0xF) {
        var_v1 = (var_v1 & ~0xF) + 0x10;
        D_8019E970 = var_v1;
    }
    D_8019E96C = var_v1 - 0x10;
    D_8019E974 = var_v1 + 0x100;
    temp_s0 = arg4 - 1;
    alInit((s32) &gAudioSynth);
    var_s1 = 0;
    (((Rec_func_800474F0_D_8019E99C *) D_8019E99C)->m4) = 0;
    var_s2 = 0;
    (((Rec_func_800474F0_D_8019E99C *) D_8019E99C)->m0) = NULL;
    if (temp_s0 != 0) {
        do {
            temp_a1 = var_s1 + D_8019E99C;
            alLink(temp_a1 + 0x5, temp_a1);

            temp_t5_2 = D_8019E99C + var_s1;

            (((Rec_func_800474F0_temp_t5_2 *) temp_t5_2)->m10) = alHeapDBAlloc(0, 0, (((Rec_func_800474F0_arg1 *) arg1)->m14), 1, arg5);
        } while (var_s2 != temp_s0);
    }
    var_s0 = &D_8019C6D8;
    M2C_FIELD((D_8019E99C + (var_s2 * 0x14)), M2C_UNK **, 0x10) = alHeapDBAlloc(0, 0, (((Rec_func_800474F0_arg1 *) arg1)->m14), 1, arg5);
    do {
        var_s0 += 4;
        M2C_FIELD(var_s0, M2C_UNK **, -4) = alHeapDBAlloc(0, 0, (((Rec_func_800474F0_arg1 *) arg1)->m14), 4, (((Rec_func_800474F0_arg3 *) arg3)->m8) * 8);
    } while ((u32) var_s0 < (u32) &D_8019C6E0);
    var_s0_2 = &D_8019C6D8;
    D_8019E978 = (((Rec_func_800474F0_arg3 *) arg3)->m8);
    do {
        temp_v0 = alHeapDBAlloc(0, 0, (((Rec_func_800474F0_arg1 *) arg1)->m14), 1, 0x90);
        (((Rec_func_800474F0_var_s0_2 *) var_s0_2)->m8) = temp_v0;
        (((Rec_func_800474F0_temp_v0 *) temp_v0)->m70) = 2;
        temp_v1_2 = (((Rec_func_800474F0_var_s0_2 *) var_s0_2)->m8);
        (((Rec_func_800474F0_temp_v1_2 *) temp_v1_2)->m74) = temp_v1_2;
        temp_t4 = (((Rec_func_800474F0_var_s0_2 *) var_s0_2)->m8);
        var_s0_2 += 4;
        (((Rec_func_800474F0_temp_t4 *) temp_t4)->m0) = alHeapDBAlloc(0, 0, (((Rec_func_800474F0_arg1 *) arg1)->m14), 4, D_8019E974 * 4);
    } while (var_s0_2 != &D_8019C6E4);
    osCreateMesgQueue(&D_8019C8D8, (s32) &D_8019C8F0, 8);
    osCreateMesgQueue(&D_8019C8A0, (s32) &D_8019C8B8, 8);
    osCreateMesgQueue(&D_8019E980, (s32) D_8019E9A4, sp44);
    if (D_800A817C == 0) {
        osCreateThread(&D_8019C6F0, 3, &audioPollMessages, 0, &D_8019E960, arg2);
    }
    osStartThread(&D_8019C6F0);
    D_800A817C = 1;
}
