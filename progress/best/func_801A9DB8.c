/* fitted from the matched look-alike func_801AA22C (92% similar) by autopilot */
/* fitted from the matched look-alike func_801A36E0 (71% similar) by autopilot; 10 with the settings that one is built with: ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
extern void * D_800DB5D0;
extern s32 D_80162D0C;
extern u8 D_80162CE4[];
void D_80162CA0(void);
void func_801ACC70(void);
void func_801A9E78(void);
void func_801A9CC0(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_801A2610(M2C_UNK, M2C_UNK);            /* extern */
s32 func_801A27B8(M2C_UNK);                         /* extern */

extern short D_8015FD98;
extern char D_801C0520[];
void func_801A9DB8(void) {
    s32 temp_v0;

    func_801A2610(D_80162CE4, 1);
    temp_v0 = func_801A27B8(0);
    if (temp_v0 > 0) {



*(short *) ((char *) &D_80162CA0 + 0x18) = (*(short *) ((char *) &D_80162CA0 + 0x18)) | 1;


D_8015FD98 = *(short *) ((char *) &D_80162CE4 + 0x0);
        M2C_FIELD(D_800DB5D0, s16 *, 0x160) = 0x2;
        M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801A9E78;
    }
 else if (temp_v0 < 0) {


*(int *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x108) = &D_801C0520;
func_800017B4(0x4B80, 0x4B8F);
        M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801A9CC0;


    }
func_801A9A84();
}
