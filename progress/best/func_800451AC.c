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

void alHeapInit(void *, s32, s32); /* matched callee */
void alSynAddPlayer(void *, void *); /* matched callee */
void func_800454BC(s32, s32); /* matched callee */
void func_80047414(u8 *, u8, u32); /* matched callee */
u8 *alHeapDBAlloc(M2C_UNK, M2C_UNK, s32 *, M2C_UNK, s32); /* extern */
M2C_UNK alSynAllocVoice(M2C_UNK *, u8 *, s16 *);    /* extern */
M2C_UNK func_80046F78(s32, s32);                    /* extern */
M2C_UNK func_800471C8(u8 *);                        /* extern */
M2C_UNK func_800474F0(s32, s32 *, s32, s32 *, s32, s32, s32); /* extern */
extern s32 D_80000300;
extern M2C_UNK D_8019C670;
extern s32 D_8019C688;
extern s32 D_8019C68C;
extern s32 D_8019C698;
extern u8 *D_8019C69C;
extern s32 D_8019C6A0;
extern s32 D_8019C6A4;
extern s32 D_8019C6A8;
extern s32 D_8019C6AC;
extern s32 D_8019C6B4;
extern s32 D_8019C6BC;
extern s32 D_8019C6C0;
extern s32 D_8019C6C8;
extern s16 D_8019C6D0;
extern s16 D_8019C6D2;
extern M2C_UNK D_8019C910;
extern u8 *D_8019E9AC;
extern M2C_UNK func_80045D2C;

s32 func_800451AC(void *arg0) {
    int pad[4];
    s8 sp94;
    s16 sp92;
    s16 sp90;
    s8 sp88;
    s32 sp84;
    s32 *sp80;
    s32 sp7C;
    s32 sp74;
    s32 sp70;
    s32 sp6C;
    s32 sp60[3];
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;

    D_8019C698 = M2C_FIELD(arg0, s32 *, 0);
    D_8019C6A0 = M2C_FIELD(arg0, s32 *, 0x1C);
    D_8019C6A4 = M2C_FIELD(arg0, s32 *, 0x20);
    D_8019C6A8 = M2C_FIELD(arg0, s32 *, 0x24);
    D_8019C6AC = M2C_FIELD(arg0, s32 *, 0x28);
    D_8019C6D0 = 0;
    D_8019C6D2 = 0;
    if (D_80000300 == 0) {
        D_8019C6B4 = 0x32;
    }
 else {
        D_8019C6B4 = 0x3C;
    }
    func_80047414(M2C_FIELD(arg0, u8 **, 0xC), 0U, M2C_FIELD(arg0, u32 *, 0x10));
    alHeapInit(&D_8019C688, (s32) M2C_FIELD(arg0, u8 **, 0x10), (s32) M2C_FIELD(arg0, u32 *, 0x10));
    D_8019C69C = alHeapDBAlloc(0, 0, &D_8019C688, 1, D_8019C698 * 0x1C);
    D_8019E9AC = alHeapDBAlloc(0, 0, &D_8019C688, 1, D_8019C698 * 0x120);
    func_80047414(D_8019C69C, 0U, D_8019C698 * 0x1C);
    func_80047414(D_8019E9AC, 0U, D_8019C698 * 0x120);
    sp6C = D_8019C698;
    sp70 = D_8019C698;
    sp7C = 0;
    sp88 = 2;
    sp84 = 0;
    sp80 = &D_8019C688;
    sp74 = M2C_FIELD(arg0, s32 *, 0x2C);
    sp60[0] = M2C_FIELD(arg0, s32 *, 0x0);
    sp60[1] = M2C_FIELD(arg0, s32 *, 0x38);
    sp60[2] = M2C_FIELD(arg0, s32 *, 0x34);
    func_800474F0(M2C_FIELD(arg0, s32 *, 4), &sp6C, M2C_FIELD(arg0, s32 *, 8), sp60, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40), D_8019C6B4);
    func_80046F78(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
    func_800454BC(3, 0x7FFF);
    D_8019C6C8 = 0;
    D_8019C6BC = 1;
    D_8019C6C0 = 0x12345678;
    M2C_FIELD(&D_8019C670, s32 *, 0) = 0;
    M2C_FIELD(&D_8019C670, M2C_UNK **, 8) = &func_80045D2C;
    M2C_FIELD(&D_8019C670, M2C_UNK **, 4) = &D_8019C670;
    alSynAddPlayer(&D_8019C910, &D_8019C670);
    var_s1 = 0;
    var_s0 = 0;
    var_s2 = 0;
    if (D_8019C698 > 0) {
        do {
            M2C_FIELD(&D_8019E9AC[var_s0], s8 *, 0xE4) = 0;
            func_800471C8(&D_8019E9AC[var_s0]);
            sp94 = 0;
            sp92 = 0;
            sp90 = (s16) M2C_FIELD(arg0, s32 *, 8);
            alSynAllocVoice(&D_8019C910, &D_8019C69C[var_s2], &sp90);
            var_s1 += 1;
            var_s0 += 0x120;
            var_s2 += 0x1C;
        } while (var_s1 < D_8019C698);
    }
    return D_8019C68C - D_8019C688;
}
