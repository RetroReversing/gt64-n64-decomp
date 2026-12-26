/* fitted from the matched look-alike func_801BD6A0 (79% similar) by autopilot */
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * D_800DB5D0;
extern u8 D_800F1330[];
void func_801BF180(void);

M2C_UNK osSendMesg(M2C_UNK, void *, M2C_UNK);       /* extern */

void func_801BF124(void) {
    u8 *temp_v0;

    temp_v0 = D_800DB5D0;

if ((func_80002518()) == 0) {
return;
}

*(short *) ((char *) temp_v0 + 0x6) = 50;
*(signed char *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x85) = 50;
    M2C_FIELD(D_800DB5D0, s32 *, 0) = &func_801BF180;

}
