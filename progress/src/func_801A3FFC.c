/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */


void func_801A31FC(void);
typedef void (*Callback)(void);
typedef struct {
    Callback callback;
    u8 pad4[0x154];
    s16 lower;
    s16 upper;
    u8 pad15C[6];
    s16 active;
} OverlayState;
extern OverlayState *gEventTimer;
extern s16 D_80162CA8;
extern u16 D_801CB102;
extern u16 D_80162CE8;
extern u16 D_80162D78;
void func_801A3FFC(void) {
    OverlayState *p;

    p = gEventTimer;
    if (p->active != 0) {
        if (D_801CB102 == 0xD) {
            D_80162CA8 = D_80162CE8 = 6;
            D_80162D78 = 0x1234;
        }
        p->lower = 0x4500;
        gEventTimer->upper = 0x45FF;
        gEventTimer->callback = func_801A31FC;
    }
}
