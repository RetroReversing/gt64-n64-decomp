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

s32 func_80051F70();                                /* extern */
M2C_UNK func_80051F90(s32);                         /* extern */
M2C_UNK func_800521E0();                            /* extern */
s32 func_800522A0(M2C_UNK);                         /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, s32); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK **, void *, s32); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, s32);               /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK *D_800A81B0;
extern M2C_UNK *D_800A81C0;
extern s32 D_800A9C10;
extern M2C_UNK D_8019E9C0;
extern M2C_UNK D_8019EB70;
extern M2C_UNK D_8019FB70;
extern M2C_UNK D_8019FB88;
extern M2C_UNK D_801A1278;
extern M2C_UNK osPiRawStartDma;
extern M2C_UNK osEPiRawStartDma;
extern M2C_UNK __osDevMgrMain;

void osCreatePiManager(s32 arg0, M2C_UNK *arg1, M2C_UNK *arg2, s32 arg3) {
int *__repair_home3 = &arg3;

    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 temp_v0;

    if (D_800A81B0 == NULL) {
        osCreateMesgQueue(arg1, arg2, (*__repair_home3));
        osCreateMesgQueue(&D_8019FB70, &D_8019FB88, 1);
        if (D_800A9C10 == 0) {
            func_800521E0();
        }
        osSetEventMesg(8, &D_8019FB70, 0x22222222);
        sp28 = -1;
        sp24 = func_800522A0(0);
        if (sp24 < arg0) {
            sp28 = sp24;
            osSetThreadPri(0, arg0);
        }
        temp_v0 = func_80051F70();
        D_800A81B0 = (M2C_UNK *)1;
        D_800A81B0 = &D_8019E9C0;
        D_800A81B0 = &D_8019FB70;
        D_800A81B0 = arg1;
        sp2C = temp_v0;
        D_800A81C0 = &D_801A1278;
        D_800A81C0 = &osPiRawStartDma;
        D_800A81C0 = &osEPiRawStartDma;
        osCreateThread(&D_8019E9C0, 0, &__osDevMgrMain, &D_800A81B0, &D_8019EB70 + 0x1000, arg0);
        osStartThread(&D_8019E9C0);
        func_80051F90(sp2C);
        if (sp28 != -1) {
            osSetThreadPri(0, sp28);
        }
    }
}
