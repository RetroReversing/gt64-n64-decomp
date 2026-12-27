/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct Rec10 {
    u32 w0;
    u32 w4;
    u8 b8;
    u8 b9;
} Rec10;

extern Rec10 D_800AA350;
extern Rec10 D_800DB5FE;
extern Rec10 D_800DB5FE;
extern Rec10 D_800DB79E;
extern u8 D_800DB5D8[];
extern u8 D_800DB778[];
extern u8 D_800E85D8[];
extern void **D_800E87DC;
extern void *D_800E87D8;
extern s16 D_800E87E0;
extern s16 D_800E87E2;
extern s16 D_800E87E4;
extern void func_80001110(void);

extern u8 D_800AA348[];
void func_80001118(void) {
    u8 *v0;
    s32 i;

    D_800E87DC = (void **) D_800E85D8;
    v0 = D_800DB5D8;
    i = 0;
    do {
        *D_800E87DC = v0;


*(int *) ((char *) &D_800E87DC + 0x0) = (*(int *) ((char *) &D_800E87DC + 0x0)) + 4;
        *D_800E87DC = v0;


*(int *) ((char *) &D_800E87DC + 0x0) = (*(int *) ((char *) &D_800E87DC + 0x0)) + 4;
        *D_800E87DC = v0;


*(int *) ((char *) &D_800E87DC + 0x0) = (*(int *) ((char *) &D_800E87DC + 0x0)) + 4;
        *D_800E87DC = v0;
*(int *) ((char *) &D_800E87DC + 0x0) = (*(int *) ((char *) &D_800E87DC + 0x0)) + 4;



    } while (i != 0x80);

    *(void **) (D_800DB5D8 + 4) = D_800DB778;
    *(s32 *) (D_800DB5D8 + 8) = 0xFFFF;
    *(s32 *) (D_800DB5D8 + 0x10) = 0;

*(signed char *) ((char *) &D_800DB5FE + 0x9) = *(unsigned char *) ((char *) &D_800AA350 + 0x9);
*(int *) ((char *) &D_800DB5D8 + 0x1a4) = &D_800DB778;
*(int *) ((char *) &D_800DB5D8 + 0x1b0) = 0xFFFF;
*(int *) ((char *) &D_800DB5D8 + 0x1a0) = 0;





    D_800E87DC = (void **) func_80001110;
    D_800E87D8 = D_800AA348 + 8;
*(signed char *) ((char *) &D_800DB5FE + 0x8) = *(unsigned char *) ((char *) &D_800AA350 + 0x9);
*(signed char *) ((char *) &D_800DB5FE + 0x9) = *(unsigned char *) ((char *) &D_800AA350 + 0x8);
*(int *) ((char *) &D_800DB5D8 + 0x1a4) = 0xFFFF;
*(int *) ((char *) &D_800DB5D8 + 0x1b0) = 0xFFFF;
*(int *) ((char *) &D_800DB5D8 + 0x1a0) = &func_80001110;
*(signed char *) ((char *) &D_800DB79E + 0x8) = *(unsigned char *) ((char *) &D_800DB5FE + 0x8);

*(void **) D_800DB5D8 = (void *) func_80001110;
    D_800E87E2 = 0;
    D_800E87E4 = 0;
    D_800E87E0 = 2;
}
