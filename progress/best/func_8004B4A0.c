/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* Partial candidate from function #236223202011 in project #55; rechecked locally. */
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

M2C_UNK __osTimerServicesInit();                    /* extern */
s32 func_80051F70();                                /* extern */
M2C_UNK func_80051F90(s32);                         /* extern */
M2C_UNK __osViInit();                            /* extern */
s32 func_800522A0(M2C_UNK);                         /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK **, void *, s32); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, s16 *);  /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, s32);               /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK *D_800A81F0;
extern s32 D_800A8200;
extern s32 viVStartOffset;
extern M2C_UNK D_8019FDD0;
extern M2C_UNK D_8019BF80;
extern M2C_UNK D_801A0F80;
extern M2C_UNK D_801A0F98;
extern s16 D_801A0FB0;
extern s16 D_801A0FC8;
extern M2C_UNK func_8004B630;

extern signed char D_801A0FB2;
extern int D_801A0FB4;
extern int D_800A81F4;
void func_8004B4A0(s32 arg0) {

    s32 sp2C;
int *__repair_home0 = &arg0;
    s32 sp28;
    s32 sp24;
    s32 temp_v0;

    if (D_800A81F0 == NULL) {
        __osTimerServicesInit();
        viVStartOffset = 0;
        osCreateMesgQueue(&D_801A0F80, &D_801A0F98, 5);
        D_801A0FB0 = 0xD;
        D_801A0FB0 = 0;
D_801A0FB2 = 0;
        D_801A0FB0 = 13;
D_801A0FB4 = 0;
        D_801A0FC8 = 0xE;
        D_801A0FC8 = 0;
        D_801A0FC8 = 14;
        osSetEventMesg(7, &D_801A0F80, &D_801A0FB0);
        osSetEventMesg(3, &D_801A0F80, &D_801A0FC8);
        sp28 = -1;
        sp24 = func_800522A0(0);
        if (sp24 < (*__repair_home0)) {
            sp28 = sp24;
            osSetThreadPri(0, (*__repair_home0));
        }
        temp_v0 = func_80051F70();
        D_800A81F0 = (M2C_UNK *)1;
        D_800A81F0 = &D_8019FDD0;
        D_800A81F0 = &D_801A0F80;
        D_800A81F0 = &D_801A0F80;
D_800A81F4 = &D_8019FDD0;
        sp2C = temp_v0;
        D_800A8200 = 0;
        D_800A8200 = 0;
        D_800A8200 = 0;
        osCreateThread(&D_8019FDD0, 0, &func_8004B630, &D_800A81F0, &D_8019BF80 + 0x1000, (*__repair_home0));
        __osViInit();
        osStartThread(&D_8019FDD0);
        func_80051F90(sp2C);
        if (sp28 != -1) {
            osSetThreadPri(0, sp28);
        }
    }
}
