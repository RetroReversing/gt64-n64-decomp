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

s32 updateEventCamera(void); /* matched callee */
void func_80015940(void); /* matched callee */
void func_800191EC(s32, s32); /* matched callee */
s32 func_800422F8(s16); /* matched callee */
void func_800430C4(void); /* matched callee */
void *func_800015C0(void (*)(void), u32, s32);
void queueTextDraw(const char *, s32, s32, u16, s16);
s32 func_80014444();                                /* extern */
s16 func_80014524(s32);                         /* extern */
void func_80014660(s16);                         /* extern */
void func_80014D78(s16);                         /* extern */
M2C_UNK func_80014EA8(s32);                         /* extern */
M2C_UNK eventTimerRecordSplit();                            /* extern */
M2C_UNK func_800421E4(M2C_UNK);                     /* extern */
s16 sfxStart(s16, s16, s16);   /* extern */
M2C_UNK func_80042A88();                            /* extern */
s16 func_800434D8(s16);       /* extern */
s32 func_80044734(u16, s16);                /* extern */
extern u16 gTextLanguage;
extern u8 D_80093850[];
extern u8 *gEventTimer;
extern void *gTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern u16 D_8015FD72;
extern s32 D_80160438[];
extern u32 D_80160440;
void func_80016114(void);
void func_80019990(void);
void func_800227E4(void);

typedef struct { unsigned char pad_0[28]; int field_1C; unsigned char pad_20[2]; unsigned short field_22; unsigned char pad_24[264]; float field_12C; int field_130; int field_134; unsigned char pad_138[16]; int field_148; unsigned char pad_14C[4]; short field_150; unsigned char pad_152[18]; float field_164; float field_168; short field_16C; } __repair_record_gEventTimer;
void func_800194EC(void) {
    u8 *__base_D_80093850;
    u16 D_8015FD72_value;
    s32 sp3C;
    s32 sp2C;
    void *temp_a1;

    gTimerTarget = M2C_FIELD(gEventTimer, M2C_UNK **, 0xC);
    sp3C = func_80014444();
    if (sp3C >= 0) {
D_80160438[sp3C] = (s32) ((__repair_record_gEventTimer*)gEventTimer)->field_130 / 10;
        sp3C += ((__repair_record_gEventTimer*)gEventTimer)->field_150 * 3;
        func_800191EC(sp3C, (s32) ((__repair_record_gEventTimer*)gEventTimer)->field_134 / 10);
    }
 else {
        sp3C = func_80014524(1);
        if (sp3C >= 0) {
            func_800191EC((sp3C * 3) + 2, (s32) ((__repair_record_gEventTimer*)gEventTimer)->field_134 / 10);
            D_8015FD72_value = D_8015FD72;
            if (D_8015FD72_value != 0) {
                func_800015C0(func_800227E4, 0x1801, 1);
            }
            D_80160440 = (u32) *(s32 *)(((__repair_record_gEventTimer*)gEventTimer)->field_148 + (sp3C * 4)) / 10U;
            func_80014EA8(sp3C);
        }
    }
    if ((gRaceLapCount >= 0) && (((__repair_record_gEventTimer*)gEventTimer)->field_150 >= gRaceLapCount)) {
        eventTimerRecordSplit();
        temp_a1 = M2C_FIELD(gTimerTarget, M2C_UNK **, 0xC);
        M2C_FIELD(temp_a1, u8 *, 0x121) = (u8) (M2C_FIELD(temp_a1, u8 *, 0x121) | ((__repair_record_gEventTimer*)gEventTimer)->field_22);
        gTimerCompletedMask &= ~((__repair_record_gEventTimer*)gEventTimer)->field_22;
        ((__repair_record_gEventTimer*)gEventTimer)->field_1C = 0xEA60;
        ((__repair_record_gEventTimer*)gEventTimer)->field_164 = 180.0f;
        ((__repair_record_gEventTimer*)gEventTimer)->field_16C = 0x40;
        ((__repair_record_gEventTimer*)gEventTimer)->field_168 = 64.0f;
        sp2C = ((__repair_record_gEventTimer*)gEventTimer)->field_22 - 1;
        func_800434D8(sp2C);
        func_80044734(1, sp2C);
        func_80015940();
        func_80042A88();
        func_800430C4();
        sfxStart(4, 0xB, 0x80);
        func_800421E4(8);
        func_800422F8(1);
        func_800015C0(func_80016114, 0x1F01, 1);
        M2C_FIELD(gEventTimer, void (**)(void), 0) = func_80019990;
    }
 else {
        func_80014660(((__repair_record_gEventTimer*)gEventTimer)->field_150);
        __base_D_80093850 = D_80093850;
        queueTextDraw((const char *)M2C_FIELD((__base_D_80093850 + (gTextLanguage * 8)), M2C_UNK **, 0xA38), M2C_FIELD((__base_D_80093850 + (gTextLanguage * 8)), s16 *, 0xA3C), (s32) (((__repair_record_gEventTimer*)gEventTimer)->field_12C + 32.0f), 0, 0);
        switch (gTextLanguage) {                       /* irregular */
        case 0:
            queueTextDraw(gEventTimer + 0x138, 0x40, (s32) (((__repair_record_gEventTimer*)gEventTimer)->field_12C + 24.0f), 7, 3);
            break;
        case 1:
            queueTextDraw(gEventTimer + 0x138, 0x45, (s32) (((__repair_record_gEventTimer*)gEventTimer)->field_12C + 24.0f), 7, 3);
            break;
        case 2:
            queueTextDraw(gEventTimer + 0x138, 0x4A, (s32) (((__repair_record_gEventTimer*)gEventTimer)->field_12C + 24.0f), 7, 3);
            break;
        }
    }
    func_80014D78(gRaceLapCount);
    updateEventCamera();
}



