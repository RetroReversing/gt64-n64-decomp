#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern char D_800F1330[];
extern char D_800F1348[];
extern char D_800F1368[];
extern char D_800F1380[];
extern s32 D_800F1384;
typedef struct { u16 type; u8 status; u8 errnum; } ContStatus;
typedef struct { s16 value; u8 flag0; u8 flag1; u8 pad[2]; } Output;
extern ContStatus D_800F1388[];
extern s16 D_800F1398[];
extern s16 D_800F13B8[];
extern s16 D_800F13C0[];
extern s16 D_800F13C8[];
extern s16 D_800F1410[];
extern s16 D_800F1418[];
extern s8 *D_800F13E8[];
extern u8 D_800F13A0[][6];
extern Output D_800F13F8[];
extern s32 D_800F1448;
extern char D_800F1458[];
extern char D_800F3608[];
extern void func_800083F8(void);
void osCreateMesgQueue(void *, void *, s32);
void osSetEventMesg(s32, void *, s32);
void osContInit(void *, u8 *, void *);
void func_80043CB4(void *, u8, void *, s32);
void osCreateThread(void *, s32, void *, void *, void *, s32);
void osStartThread(void *);

void func_80008500(void) {
    s32 i;
    u8 sp43;

    osCreateMesgQueue(D_800F1330, D_800F1348, 8);
    osCreateMesgQueue(D_800F1368, D_800F1380, 1);
    osSetEventMesg(5, D_800F1368, D_800F1384);
    osContInit(D_800F1368, &sp43, (ContStatus *) D_800F1388);
    D_800F1448 = 0;
    for (i = 0; i != 4; i++) {
        if ((sp43 & (1 << i)) && !(D_800F1388[i].errnum & 8)) {
            D_800F1398[D_800F1448] = i;
            D_800F13E8[D_800F1448] = (s8 *) &D_800F13A0[i];
            D_800F13B8[D_800F1448] = 0;
            D_800F13C0[D_800F1448] = 0;
            D_800F13C8[D_800F1448] = 0;
            D_800F1448 = D_800F1448 + 1;
        }
        D_800F13F8[i].value = 0;
        D_800F13F8[i].flag0 = 0;
        D_800F13F8[i].flag1 = 0;
        D_800F1410[i] = 0;
        D_800F1418[i] = 0;
    }
    func_80043CB4(D_800F1368, sp43, (ContStatus *) D_800F1388, 0x75);
    osCreateThread(D_800F1458, 6, func_800083F8, 0, D_800F3608, 0x5A);
    osStartThread(D_800F1458);
}

