typedef struct {
    void (*unk0)(void);
    u8 pad4[0x154];
    s16 unk158;
    s16 unk15A;
} Obj;

extern Obj *gEventTimer;
extern u16 D_80162CA0;
extern void (*D_80162D74)(void);

void func_801A2760(void *, u8);
s32 pollEventMenuInput(s32);
void func_801A32A4(void);
void func_801A3354(void);
void func_801A359C(void);
void func_801A364C(void);
void func_801A3874(void);
void func_801A3924(void);
void func_801A3BA0(void);
void func_801A3F28(void);
void func_801A6254(void);

void func_801A3078(void) {
    s32 sel;

    func_801A2760(&D_80162CA0, 4);
    sel = pollEventMenuInput(0);
    if (sel > 0) {
        gEventTimer->unk158 = 0x4100;
        gEventTimer->unk15A = 0x41FF;
        switch (D_80162CA0) {
        case 0:
            D_80162D74 = func_801A3354;
            gEventTimer->unk0 = func_801A32A4;
            break;
        case 1:
            D_80162D74 = func_801A364C;
            gEventTimer->unk0 = func_801A359C;
            break;
        case 2:
            D_80162D74 = func_801A3924;
            gEventTimer->unk0 = func_801A3874;
            break;
        case 3:
            gEventTimer->unk0 = func_801A3BA0;
            break;
        case 4:
            gEventTimer->unk0 = func_801A3F28;
            break;
        }
    } else if (sel < 0) {
        gEventTimer->unk0 = func_801A6254;
    }
}
