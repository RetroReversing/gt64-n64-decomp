/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
void func_800015C0(void *, s32, s32);
void func_80001A24(void *, void *, s32);
void func_800021C0(s32);
void func_800489BC(void *, u16);
void func_80003134(void);
void func_8003E358(void);
void func_80002954(void);
void func_8000311C(void);
extern u8 D_C7920[];
extern u8 D_801A2520[];
extern u8 D_F0500[];
extern s32 D_800F1448;
extern u8 D_801C031C[];
extern void **D_800DB5D0;
extern u8 D_800AA3B4[];
extern u16 D_800E8870;
extern u16 D_800E8880;
extern s16 D_800E8884;
extern u8 D_800E88B0[];
extern u16 D_800F13F8[];
extern u8 D_80066500[];
extern u8 D_80066510[];
extern u8 D_800E88B0[];

void func_8000270C(void) {
    u8 *src;
    u8 *dst;
    u8 tmp;
    u8 t3;
    u8 t4;
    u8 t5;
    u8 t6;

    func_80001A24(D_C7920, D_801A2520, (s32) D_F0500 - (s32) D_C7920);
    func_800021C0(4);
    if (D_800F1448 <= 0) {
        func_800015C0(D_801C031C, 0x10, 0);
        *D_800DB5D0 = func_80003134;
    }
 else {

*(short *) ((char *) &D_800E88B0 + 0x8) = 0x3637;
        *(u32 *)(D_800E88B0 + 4) = 0x4E474345;
        src = D_80066510;

        do {
            tmp = *src;
            src++;
            dst++;
            dst[9] = tmp;
        } while (src < D_800E88B0);


        do {




            src += 1;
            dst += 1;




        } while (src != D_80066510);
        if (D_800E8880 != 0) {
            if (D_800F13F8[0] & 0x1000) {
                D_800E8884 = 0;
                *D_800DB5D0 = func_8003E358;
            }
 else if (D_800F13F8[0] & 0x1000) {
                D_800E8884 = 1;
                *D_800DB5D0 = func_8003E358;
            }
 else {
                *D_800DB5D0 = func_80002954;
            }
            D_800E8880 = 0;
        }
 else {
            *D_800DB5D0 = func_8000311C;
        }
    }
    func_800489BC(D_800AA3B4, D_800E8870);
}
