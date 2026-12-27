/* its saved C fitted to the target by autopilot */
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

typedef struct {
    u8 pad[0x16A];
    u16 mode;
} Inner;
typedef struct {
                u8 pad0[0xC];
                Inner *inner;
                u8 pad1[0x12];
                u16 index;
                u8 pad2[0x12C];
                s16 channel;
                s16 unk152;                                       
} State;
typedef struct {
    u8 pad0[2];
    u16 index;
    u8 pad1[6];
    u8 flags;
    u8 id;
    s32 ptr;
} Ctl;
extern s16 D_8008E7D0[];
extern State *D_800DB5D0;
extern s8 D_800E8837;
extern s16 D_800E884C;
extern u16 D_800E8868;
extern u16 D_800E886E;
extern s16 D_8015FC68;
extern s16 D_8015FD18;
extern u16 D_8015FD1C;
extern u8 D_80160850;
extern s16 D_80160852;
void func_80025E44(s32 arg0);
s32 func_800422F8(s16 arg0);
M2C_UNK func_800015C0(); /* extern */
M2C_UNK func_80011964(s32, State **);               /* extern */
u32 func_80025530();                                /* extern */
M2C_UNK func_800421E4(M2C_UNK);                     /* extern */
M2C_UNK sprintf(u8 *, M2C_UNK *);                   /* extern */
extern M2C_UNK D_8008E8F0;
extern M2C_UNK D_8008EBB4;
extern M2C_UNK D_8008EBEC;
extern M2C_UNK D_800AAB90;
extern s8 D_800E8838;
extern M2C_UNK *D_800E8844;
extern s32 D_800E8848;
extern u16 D_800E884E;
extern M2C_UNK D_800F1450;
extern s16 D_8015FC30;
extern s16 D_8015FC32;
extern s16 D_8015FC36;
extern s16 D_8015FC3C;
extern M2C_UNK D_8015FC48;
extern M2C_UNK D_8015FC78;
extern s16 D_8015FD1E;
extern s32 D_8015FD24;
extern s16 D_8015FD48;
extern s16 D_8015FD4A;
extern s16 D_8015FD4C;
extern s16 D_8015FD60;
extern s16 D_8015FD62;
extern M2C_UNK D_801601F8;
extern M2C_UNK D_80160318;
extern s8 D_80160851;
extern M2C_UNK D_80160858;
extern s8 D_801608D8;
extern M2C_UNK D_801608E0;
extern s16 D_80160912;
extern s16 D_80160914;
extern s32 D_80160918;
extern M2C_UNK D_80160920;
extern M2C_UNK D_80160930;
extern M2C_UNK D_8035F800;
extern M2C_UNK func_800119B4;
extern M2C_UNK func_80012A40;
extern M2C_UNK func_80012DF4;
extern M2C_UNK func_80012F18;
extern M2C_UNK func_80013014;
extern M2C_UNK func_80013110;
extern M2C_UNK func_8001320C;
extern M2C_UNK func_80013308;
extern M2C_UNK func_8001E864;
extern M2C_UNK func_800230AC;
extern M2C_UNK func_800244E8;
extern M2C_UNK func_80029474;
extern M2C_UNK func_8002CE50;
extern M2C_UNK func_8002CEC4;
extern M2C_UNK func_8002CF18;
extern M2C_UNK func_8002CF6C;
extern M2C_UNK func_8002CFC0;
extern M2C_UNK func_8002D014;
extern M2C_UNK func_8002D068;
extern M2C_UNK func_8002D0BC;
extern M2C_UNK func_80032C04;

void func_80012100(void) {
    u32 sp18;
    M2C_UNK *var_a0;
    M2C_UNK *var_a1;
    M2C_UNK *var_v0_2;
    M2C_UNK *var_v1;
    M2C_UNK *var_v1_2;
    M2C_UNK *var_v1_3;
    s16 *var_v0_3;
    s32 var_v0;

    sprintf(&D_800DB5D0->pad2[2], "GAME PROS");
    D_8015FC30 = 0;
    D_800DB5D0->pad2[0xFC] = 0;
    D_800DB5D0->pad2[0xFD] = 0;
    D_800DB5D0->pad2[0xFE] = 0;
    D_800DB5D0->pad2[0xFF] = 0;
    M2C_FIELD(D_800DB5D0, s16 *, 0x124) = 0;
    M2C_FIELD(&D_800F1450, s16 *, 0) = 0;
    M2C_FIELD(&D_800F1450, s16 *, 2) = 0;
    D_8015FC36 = 0;
    D_8015FC3C = 0;
    D_8015FD1E = 0;
    D_8015FD24 = 0x07FFFFFF;
    if (D_800E884C < 8) {
        D_8015FD48 = -1;
        D_8015FD4A = D_8015FD48;
        D_8015FD4C = D_8015FD4A;
        D_8015FD1C = 0;
    }


*(s16 *) &D_8015FD60 = 0;
    func_80011964((s32) (D_800E8868 - 1) >> 1, &D_800DB5D0);
    if (D_800E886E != 0x1234) {
        D_80160918 = *(M2C_UNK *)((s8 *)&D_8008EBB4 + (D_800E8868 * 4));
    }
 else {
        D_80160918 = *(M2C_UNK *)((s8 *)&D_8008EBEC + (D_800E8868 * 4));
    }
    var_a1 = &D_80160920;

    do {
        var_v1 = var_a1;
loop_7:
        var_v0 += 1;
        var_v1 = (M2C_UNK *)((s8 *)var_v1 + 1);
        M2C_FIELD(var_v1, s8 *, -1) = 0xFF;
        if (var_v0 != 2) {
            goto loop_7;
        }
        var_a1 = (M2C_UNK *)((s8 *)var_a1 + 2);
        var_v0 = 0;
    } while ((u32) var_a1 < (u32) &D_80160930);
    var_v0_2 = &D_80160858;
    do {
*(s16 *) ((u8 *) var_v0_3 + -0x10) = 0;




    } while ((u32) var_v0_2 < (u32) &D_801608D8);
    var_v0_3 = &D_8015FC68;
    var_a0 = &D_8015FC48;
    var_v1_2 = &D_801608E0;
    do {
        var_v0_3 += 1;
        var_v1_2 += 1;
        var_a0 += 1;


        M2C_FIELD(var_v0_3, s16 *, -2) = -1;
    } while ((u32) var_v0_3 < (u32) &D_8015FC78);
    M2C_FIELD(&D_8015FD18, s16 *, 0) = 0;
    M2C_FIELD(&D_8015FD18, s16 *, 2) = 0;
    func_80025E44(D_800E8868 - 1);
    D_8015FC32 = 0;
    sp18 = func_80025530();

    var_v1_3 = &D_801601F8;
    do {









    } while (var_v1_3 != &D_80160318);
    if (D_800E886E != 0x1234) {
        D_80160912 = 2;
        D_80160914 = 1;
    }
 else {
        D_80160912 = 1;
        D_80160914 = 2;
    }
    *D_8008E7D0 = 1;
    D_800E8838 = 0;
    switch (D_800E884C) {
    case 1:
        func_800015C0(&func_800119B4, 0x1001, 0);
        if ((D_800E884E == 2) || (D_800E884E == 4) || (D_800E884E == 1)) {
            func_800015C0(&func_80012DF4, 0x1010, 1, 2);
            func_800015C0(&func_80032C04, 0x101F, 1);
        }
 else {
            D_8015FC30 = -0x8000;
            func_800015C0(&func_80012DF4, 0x1010, 1, 2);
            func_800015C0(&func_8002CEC4, 0x1011, 1);
            func_800015C0(&func_8002CF18, 0x1012, 1);
            func_800015C0(&func_8002CF6C, 0x1013, 1);
            func_800015C0(&func_8002CFC0, 0x1014, 1);
            func_800015C0(&func_8002D014, 0x1015, 1);
            func_800015C0(&func_8002D068, 0x1016, 1);
            func_800015C0(&func_8002D0BC, 0x1017, 1);
            D_801608D8 = 8;
            func_800015C0(&func_80029474, 0x101E, 1);
            func_800015C0(&func_80032C04, 0x101F, 1);
            func_800015C0(&func_800230AC, 0x1100, 1);
        }
        D_800E8838 = 1;
        D_800DB5D0->pad2[0xFC] |= 1;
        break;
    case 4:
        func_800015C0(&func_800119B4, 0x1001, 0);
        func_800015C0(&func_80012F18, 0x1010, 1);
        func_800015C0(&func_80013014, 0x1011, 1);
        func_800015C0(&func_800244E8, 0x1FFF, 1);
        D_800E8838 = 3;
        D_800DB5D0->pad2[0xFC] |= 3;
        D_801608D8 = 2;
        func_800015C0(&func_80032C04, 0x101F, 1);
        if ((u32) &D_8035F800 >= sp18) {
            D_800E8844 = &D_8035F800;
            D_800E8848 = 0xC000;
        }
 else {
            D_800E8848 = 0;
        }
        break;
    case 5:
        func_800015C0(&func_800119B4, 0x1001, 0);
        func_800015C0(&func_80012DF4, 0x1010, 1);
        func_800015C0(&func_8002CE50, 0x1011, 1);
        D_800E8838 = 1;
        D_800DB5D0->pad2[0xFC] |= 1;
        D_801608D8 = 2;
        func_800015C0(&func_80032C04, 0x101F, 1);
        if ((u32) &D_8035F800 >= sp18) {
            D_800E8844 = &D_8035F800;
            D_800E8848 = 0xC000;
        }
 else {
            D_800E8848 = 0;
        }
        break;
    case 2:
        func_800015C0(&func_800119B4, 0x1001, 0);
        func_800015C0(&func_80012DF4, 0x1010, 1);
        func_800015C0(&func_80032C04, 0x101F, 1);
        D_800E8838 = 1;
        D_800DB5D0->pad2[0xFC] |= 1;
        D_800E8844 = &D_8035F800;
        D_800E8848 = 0xC000;
        break;
    case 3:
        func_800015C0(&func_800119B4, 0x1001, 0);
        func_800015C0(&func_80012DF4, 0x1010, 1);
        func_800015C0(&func_80032C04, 0x101F, 1);
        D_800E8838 = 1;
        D_800DB5D0->pad2[0xFC] |= 1;
        break;
    case 8:
        D_800E8837 = 1;
        func_800421E4(6);
        func_800422F8(1);
        func_800015C0(&func_80013110, 0x1010, 1);
        func_800015C0(&func_80032C04, 0x101F, 1);
        D_800E8838 = 1;
        D_800DB5D0->pad2[0xFC] |= 1;
        D_800E8844 = &D_8035F800;
        D_800E8848 = 0xC000;
        break;
    case 9:
        D_800E8837 = 1;
        func_800421E4(6);
        func_800422F8(1);
        func_800015C0(&func_800119B4, 0x1001, 0);
        func_800015C0(&func_8001320C, 0x1010, 1);
        func_800015C0(&func_80013308, 0x1011, 1);
        D_800E8838 = 3;
        D_800DB5D0->pad2[0xFC] |= 3;
        D_801608D8 = 2;
        func_800015C0(&func_80032C04, 0x101F, 1);
        D_800E8844 = &D_8035F800;
        D_800E8848 = 0xC000;
        D_80160850 = 0x80;
        D_80160851 = 0;
        M2C_FIELD(&D_8008E8F0, s16 *, 0x58) = 8;
        M2C_FIELD(&D_8008E8F0, s16 *, 0x5A) = 8;
        M2C_FIELD(&D_8008E8F0, s16 *, 0x5C) = 6;
        func_800015C0(&func_8001E864, 0x1200, 1, 8);
        break;
    case 10:
        D_800E8837 = 1;
        func_800421E4(6);
        func_800422F8(1);
        func_800015C0(&func_800119B4, 0x1001, 0);
        func_800015C0(&func_80013110, 0x1010, 1);
        func_800015C0(&func_8002CE50, 0x1011, 1);
        D_800E8838 = 1;
        D_800DB5D0->pad2[0xFC] |= 1;
        D_801608D8 = 2;
        D_800E8844 = &D_8035F800;
        D_800E8848 = 0xC000;
        func_800015C0(&func_80032C04, 0x101F, 1);
        M2C_FIELD(&D_8008E8F0, s16 *, 0x58) = 8;
        M2C_FIELD(&D_8008E8F0, s16 *, 0x5A) = 8;
        M2C_FIELD(&D_8008E8F0, s16 *, 0x5C) = 6;
        break;
    }
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80012A40;
}
