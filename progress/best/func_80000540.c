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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_80000930(void); /* matched callee */
void func_800019B8(void); /* matched callee */
void func_800024A0(void); /* matched callee */
void func_80007470(s32, u8); /* matched callee */
void func_800086E0(void); /* matched callee */
void func_8000C480(void); /* matched callee */
void osCreateMesgQueue(void *, s32, s32); /* matched callee */
M2C_UNK func_800009DC();                            /* extern */
M2C_UNK func_80000E18();                            /* extern */
M2C_UNK func_80001280();                            /* extern */
M2C_UNK func_8000152C();                            /* extern */
M2C_UNK func_80007944(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80007F60();                            /* extern */
M2C_UNK func_800081F0();                            /* extern */
M2C_UNK func_80008500();                            /* extern */
M2C_UNK func_80008F10();                            /* extern */
M2C_UNK func_80041D70();                            /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s16 **, M2C_UNK);     /* extern */
M2C_UNK osSendMesg(M2C_UNK *, s16 *, M2C_UNK);      /* extern */
extern s32 D_800664F0;
extern s32 D_800DB240;
extern s16 D_800DB244;
extern u16 D_800DB246;
extern u16 D_800DB248;
extern u16 D_800DB24A;
extern u8 D_800DB24C;
extern s16 D_800DB3D8;
extern M2C_UNK D_800DB3E0;
extern M2C_UNK D_800DB3F8;
extern s8 D_800DB418;
extern M2C_UNK (**D_800DB5D0)();
extern M2C_UNK (*D_800E8810)();
extern s32 D_800F1318;
extern u16 D_800F131C;
extern u16 D_800F1414;
extern u16 D_800F141C;
extern M2C_UNK D_800F57D8;
extern u8 D_8011A594;
extern u8 D_8011A595;

void func_80000540(s32 arg0) {
    int pad[14];
    M2C_UNK *temp_t7;
    s16 *spA0;
    M2C_UNK sp96;
    M2C_UNK sp88;
    M2C_UNK sp70;
    M2C_UNK sp50;
    s16 spA6;
    s32 var_v1;

    D_800F1318 = 0;
    spA0 = NULL;
    D_800DB240 = 0;
    func_80007470(2, 1U);
    temp_t7 = "Mainloop";
    D_800DB244 = 0;


    M2C_FIELD(&sp96, u8 *, 8) = (u8) M2C_FIELD(temp_t7, u8 *, 8);
    func_80007944(&sp88, &sp70, 1);
    func_800019B8();
    D_800DB3D8 = 0;
    func_80041D70();
    func_800086E0();
    func_80008500();
    osCreateMesgQueue(&sp70, (s32) &sp50, 8);
    osCreateMesgQueue(&D_800DB3E0, (s32) &D_800DB3F8, 1);
    func_800024A0();
    D_800DB24C = 0xF0;



    if (1 & 0xFF) {
        do {
            osRecvMesg(&sp70, &spA0, 1);
            D_800DB246 += 1;
            D_800DB248 -= 1;
            D_800DB240 += 1;
            func_80007F60();
            D_800DB24A = D_800F131C;
            var_v1 = D_800DB24C;
            D_800F131C = 0;
            if ((var_v1 == 0xF0) || ((var_v1 != 0xF0) && (D_800F141C & 0x2000))) {

                D_800DB5D0 = &D_800E8810;
                D_800E8810();
                if ((M2C_FIELD(&(*(M2C_UNK *) &D_800DB24C), u8 *, 0) & 0xC) != 0xC) {
                    func_800081F0();
                    if (!(D_8011A595 & 0x80)) {
                        D_8011A594 ^= 1;
                    }
                    func_80008F10();
                    func_80001280();
                    if (D_800F1414 & 0x1000) {
                        D_800DB24C = 0;

D_800DB24C = 4;
                        func_80000930();
                    }
                    D_8011A595 = D_8011A594 | 0x80;
                }
 else {
                    func_8000152C();
                    D_8011A595 |= 0x80;
                }
            }
 else {
                if (D_800F1414 & 0x1000) {
                    D_800DB24C = 0xF0;

                }
                if (D_800F1414 & 0x8000) {
                    switch (var_v1) {               /* switch 1; irregular */
                    case 1:                         /* switch 1 */
                        D_800DB24C = 2;
                        var_v1 = 2 & 0xFF;
                        break;
                    case 2:                         /* switch 1 */
                        D_800DB24C = 3;
                        func_8000C480();
                        var_v1 = D_800DB24C;
                        break;
                    case 3:                         /* switch 1 */

block_24:

                        break;
                    case 4:                         /* switch 1 */
                        D_800DB24C = 1;
                        goto block_24;
                    }
                }
                switch (var_v1) {                   /* switch 2; irregular */
                case 3:                             /* switch 2 */
                case 4:                             /* switch 2 */
                    break;
                default:                            /* switch 2 */
                    D_800DB24C = 0xF0;
                    break;
                case 1:                             /* switch 2 */
                    func_80000E18();
                    break;
                case 2:                             /* switch 2 */
                    func_800009DC();
                    D_8011A595 |= 0x80;
                    break;
                }
            }
            D_800664F0 += 1;
            spA6 = *spA0;
            osSendMesg(&D_800F57D8, &spA6, 1);
        } while (M2C_FIELD(&(*(M2C_UNK *) &D_800DB24C), u8 *, 1) != 0);
    }
}
