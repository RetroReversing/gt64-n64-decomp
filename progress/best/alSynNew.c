/* Partial candidate from function #708669606415 in project #165; rechecked locally. */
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

void alSaveNew(void *); /* matched callee */
void alMainBusNew(void *, s32, s32); /* matched callee */
void alAuxBusNew(void *, s32, s32); /* matched callee */
void alResampleNew(void *, s32); /* matched callee */
void alEnvmixerNew(void *, s32); /* matched callee */
s32 func_800584C0(void *, s32, s32); /* matched callee */
s32 func_8005A0C0(void *, s32, s32); /* matched callee */
M2C_UNK alEnvmixerParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK *alHeapDBAlloc(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK alLink(M2C_UNK *, void *);                  /* extern */
M2C_UNK alSaveParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK alLoadNew(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK alSynAllocFX(void *, M2C_UNK, void *, s32); /* extern */
M2C_UNK alLoadParam(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK alResampleParam(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */

void alSynNew(u8 *arg0, void *arg1) {
    M2C_UNK *sp5C;
    void *sp48;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v0_2;
    M2C_UNK *temp_v0_3;
    M2C_UNK *var_s0;
    M2C_UNK *var_s1;
    M2C_UNK *var_s2;
    M2C_UNK *var_s3;
    M2C_UNK *var_v1;
    s32 temp_s7;
    s32 var_s4;

    temp_s7 = M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x48) = 0xA0;
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    temp_v0 = alHeapDBAlloc(0, 0, temp_s7, 1, 0x1C);
    sp5C = temp_v0;
    alSaveNew(temp_v0);
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = sp5C;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = alHeapDBAlloc(0, 0, temp_s7, 1, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    alAuxBusNew(M2C_FIELD(arg0, M2C_UNK **, 0x34), alHeapDBAlloc(0, 0, temp_s7, M2C_FIELD(arg1, s32 *, 4), 4), M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = alHeapDBAlloc(0, 0, temp_s7, 1, 0x20);
    alMainBusNew(M2C_FIELD(arg0, M2C_UNK **, 0x30), alHeapDBAlloc(0, 0, temp_s7, M2C_FIELD(arg1, s32 *, 4), 4), M2C_FIELD(arg1, s32 *, 4));
    if (M2C_FIELD(arg1, u8 *, 0x1C) != 0) {
        alSynAllocFX(arg0, 0, arg1, temp_s7);
    } else {
        func_800584C0(M2C_FIELD(arg0, M2C_UNK **, 0x30), 2, (s32) M2C_FIELD(arg0, M2C_UNK **, 0x34));
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_v0_2 = alHeapDBAlloc(0, 0, temp_s7, M2C_FIELD(arg1, s32 *, 4), 0xDC);
    var_s4 = 0;
    var_s0 = temp_v0_2;
    if (M2C_FIELD(arg1, s32 *, 4) > 0) {
        var_s1 = (s8 *) temp_v0_2 + 0x8C;
        var_s2 = (s8 *) temp_v0_2 + 0x58;
        var_s3 = (s8 *) temp_v0_2 + 0x10;
        sp48 = arg0 + 4;
        do {
            alLink(var_s0, sp48);
            M2C_FIELD(var_s0, s32 *, 8) = 0;
            alLoadNew(var_s3, M2C_FIELD(arg0, s32 *, 0x24), temp_s7);
            alLoadParam(var_s3, 1, 0);
            alResampleNew(var_s2, temp_s7);
            alResampleParam(var_s2, 1, var_s3);
            alEnvmixerNew(var_s1, temp_s7);
            alEnvmixerParam(var_s1, 1, var_s2);
            func_8005A0C0(M2C_FIELD(arg0, M2C_UNK **, 0x34), 2, (s32) var_s1);
            M2C_FIELD(var_s0, M2C_UNK **, 0xC) = (M2C_UNK *) ((s8 *) var_s0 + 0x8C);
            var_s4 += 1;
            var_s0 += 55;
            var_s1 += 55;
            var_s2 += 55;
            var_s3 += 55;
        } while (var_s4 < M2C_FIELD(arg1, s32 *, 4));
        var_s4 = 0;
    }
    alSaveParam(sp5C, 1, M2C_FIELD(arg0, M2C_UNK **, 0x30));
    temp_v0_3 = alHeapDBAlloc(0, 0, temp_s7, M2C_FIELD(arg1, s32 *, 8), 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = NULL;
    var_v1 = temp_v0_3;
    if (M2C_FIELD(arg1, s32 *, 8) > 0) {
        do {
            var_s4 += 1;
            *var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x2C);
            M2C_FIELD(arg0, M2C_UNK **, 0x2C) = var_v1;
            var_v1 += 7;
        } while (var_s4 < M2C_FIELD(arg1, s32 *, 8));
    }
    M2C_FIELD(arg0, s32 *, 0x28) = temp_s7;
}
