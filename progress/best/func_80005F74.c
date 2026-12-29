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

s32 func_80005F30(s32 *); /* matched callee */
void func_80043B90(void); /* matched callee */
void func_80043BD0(void); /* matched callee */
typedef struct {
    u8 byte0, byte1, byte2, zero;
    u32 word;
} SaveRow;
typedef struct {
    SaveRow first[6];
    SaveRow second[6];
    u32 wide[10];
    u16 narrow[2];
    u32 trailing;
} SaveRecord;
typedef union {
    u32 word[30];
    u8 byte[0x78];
} PackedRecord;
void func_8000640C(const PackedRecord *, SaveRecord *);
typedef struct OSMesgQueue_s OSMesgQueue;
s32 osEepromLongRead(OSMesgQueue *, u8, u8 *, int);
s32 osEepromProbe(OSMesgQueue *);
extern s32 D_800EAB20[32];
extern OSMesgQueue D_800F1368;
extern u8 *D_80162D80;

s32 func_80005F74(s32 arg0) {
    s32 result = 0;
    s32 status;
    s32 i;
    u8 *cursor;

    func_80043B90();
    status = osEepromProbe(&D_800F1368);
    func_80043BD0();
    if (status != 2) return 1;
    arg0 = (u8)((u32)arg0 * 16U);
    func_80043B90();
    status = osEepromLongRead(&D_800F1368, (u8)arg0, (u8 *)D_800EAB20, 0x78);
    func_80043BD0();
    if (status != 8) {
        func_8000640C((const PackedRecord *)(const void *)D_800EAB20, (SaveRecord *)(void *)D_80162D80);
        if (func_80005F30(D_800EAB20) != M2C_FIELD(D_80162D80, s32 *, 0x8C)) result = 1;
    } else result = 1;
    if (result != 0 && (result & 1)) {
        i = 2;
        cursor = D_80162D80;
        *(s32 *)cursor = 0;
        *(s32 *)(cursor + 4) = 0;
        cursor += 8;
loop_clear:
        i += 4;
        *(s32 *)(cursor + 4) = 0;
        *(s32 *)(cursor + 8) = 0;
        *(s32 *)(cursor + 12) = 0;
        cursor += 16;
        *(s32 *)(cursor - 16) = 0;
        if (i != 30) goto loop_clear;
    }
    return result;
}
