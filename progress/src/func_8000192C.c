#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK func_80042118(s32, s32, s32);
M2C_UNK osRecvMesg(M2C_UNK *, void **, M2C_UNK);
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK D_800EAAE0;
extern s8 D_8011A598;

void func_80001900(s32 arg0) {
    osSendMesg(&D_800EAAE0, arg0, 1);
}

void func_8000192C(void) {
    void *sp2C;

    sp2C = NULL;
loop_1:
    do {
        osRecvMesg(&D_800EAAE0, &sp2C, 1);
    } while (D_8011A598 > 0);
    func_80042118(M2C_FIELD(sp2C, s32 *, 4), M2C_FIELD(sp2C, s32 *, 0), M2C_FIELD(sp2C, s32 *, 8));
    goto loop_1;
}
