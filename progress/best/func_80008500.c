extern char D_800F1330[];
extern char D_800F1348[];
extern char D_800F1368[];
extern char D_800F1380[];
extern s32 D_800F1384;
extern char D_800F1388[];
extern char D_800F1398[];
extern char D_800F13A0[];
extern char D_800F13B8[];
extern char D_800F13C0[];
extern char D_800F13C8[];
extern char D_800F13E8[];
extern char D_800F13F8[];
extern char D_800F1410[];
extern char D_800F1418[];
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
    u8 sp43;
    s32 i;
    s32 n;

    osCreateMesgQueue(D_800F1330, D_800F1348, 8);
    osCreateMesgQueue(D_800F1368, D_800F1380, 1);
    osSetEventMesg(5, D_800F1368, D_800F1384);
    osContInit(D_800F1368, &sp43, D_800F1388);
    D_800F1448 = 0;
    for (i = 0; i != 4; i++) {
        if ((sp43 & (1 << i)) && !(D_800F1388[i * 4 + 3] & 8)) {
            n = D_800F1448;
            *(s16 *)(D_800F1398 + n * 2) = i;
            *(char **)(D_800F13E8 + n * 4) = D_800F13A0 + i * 6;
            *(s16 *)(D_800F13B8 + n * 2) = 0;
            *(s16 *)(D_800F13C0 + n * 2) = 0;
            *(s16 *)(D_800F13C8 + n * 2) = 0;
            D_800F1448 = n + 1;
        }
        *(s16 *)(D_800F13F8 + i * 6) = 0;
        *(s8 *)(D_800F13F8 + i * 6 + 2) = 0;
        *(s8 *)(D_800F13F8 + i * 6 + 3) = 0;
        *(s16 *)(D_800F1410 + i * 2) = 0;
        *(s16 *)(D_800F1418 + i * 2) = 0;
    }
    func_80043CB4(D_800F1368, sp43, D_800F1388, 0x75);
    osCreateThread(D_800F1458, 6, func_800083F8, 0, D_800F3608, 0x5A);
    osStartThread(D_800F1458);
}
