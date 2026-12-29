typedef struct MenuObject {
    void (*update)(void);
    u8 pad04[0x3C];
    f64 angle;
    u8 pad48[0x114];
    s16 visible;
    s16 step;
} MenuObject;

extern MenuObject *gEventTimer;
MenuObject *func_800015C0(void (*)(void), u32, s32);
s32 func_800421E4(s16);
s32 func_800422F8(s16);
void func_801AD164(void);
void func_801AD07C(void);
void func_801BD464(void);
void func_801A2F2C(void);

extern u16 D_800E8870, D_80162D78, D_80162CE8;
extern s16 D_80162CA0[16], D_80162CE0[2], D_80162CE4[2];
extern s16 D_8015FD70[5], D_8015FD80[4], D_8015FD88[4], D_8015FD90[2];
extern s16 D_800DB3D8;
extern u8 *D_801CB108;
extern u8 D_801C03A0[];

void func_801A2B88(void) {
    MenuObject *object;

    func_800421E4(2);
    func_800422F8(1);
    func_800015C0(func_801AD164, 0x4001, 1);
    func_800015C0(func_801AD07C, 0x4002, 1);
    func_800015C0(func_801BD464, 0x4003, 0);
    if ((D_800E8870 == 0x1234) || (D_80162D78 == 0x1234)) {
        D_80162CE8 = 6U;
    } else {
        D_80162CE8 = 3;
    }
    object = gEventTimer;
    D_80162CA0[0] = 0;
    D_80162CA0[1] = 0;
    D_80162CA0[2] = 0;
    D_80162CA0[3] = 1;
    D_80162CA0[5] = 0;
    D_80162CA0[6] = 0;
    D_80162CA0[7] = 0;
    D_80162CA0[8] = 0;
    D_80162CA0[9] = 0;
    D_80162CA0[10] = 0;
    D_80162CA0[11] = 0;
    D_80162CA0[12] = 0;
    D_80162CA0[14] = 0;
    D_80162CA0[15] = 0;
    D_80162CE0[0] = 0;
    D_80162CE0[1] = 0;
    D_80162CE4[0] = 0;
    D_80162CE4[1] = 0;
    D_80162CA0[4] = D_80162CE8;
    object->angle = 0.0;
    D_8015FD80[0] = 1;
    D_8015FD80[1] = 0;
    D_8015FD80[2] = 0;
    D_8015FD80[3] = 1;
    D_8015FD88[0] = 0;
    D_8015FD88[2] = 9;
    D_8015FD88[3] = 0;
    D_8015FD90[0] = 1;
    D_8015FD90[1] = 0;
    D_8015FD70[0] = 0;
    D_8015FD70[1] = 0;
    D_8015FD70[2] = 0;
    D_8015FD70[3] = 0;
    D_8015FD70[4] = 0;
    D_800DB3D8 = 0;
    gEventTimer->visible = 0xFF;
    gEventTimer->step = 0;
    D_801CB108 = D_801C03A0;
    gEventTimer->update = func_801A2F2C;
}
