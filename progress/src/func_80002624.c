typedef struct MenuObject {
    void (*update)(void);
} MenuObject;

void func_80001118(void);
void func_80008FBC(void);
void func_80025340(void);
void func_8000BF00(s32);
void func_8000270C(void);

extern MenuObject *gEventTimer;
extern u8 D_800E8834;
extern s16 gEventType;
extern u16 D_800E8850[2];
extern u16 D_8015FD08[8];
extern u16 D_800E8858[8];
extern s16 D_800E8868, D_800E886A, D_800E886C, D_800E886E;
extern s16 D_8015FC0C, gScreenMode, gEventPhase;

void func_80002624(void)
{
    s32 i;

    D_800E8834 = 0;
    func_80001118();
    func_80008FBC();
    func_80025340();
    gEventType = 0;
    D_800E8850[0] = 0;
    D_800E8850[1] = 0;

    for (i = 0; i < 8; i++) {
        D_800E8858[i] = 0;
        D_8015FD08[i] = 0;
    }

    D_800E8868 = 1;
    D_800E886A = 1;
    D_800E886C = 0;
    D_800E886E = 0;
    D_8015FC0C = 0;
    gScreenMode = 0;
    gEventPhase = 0;
    func_8000BF00(0);
    gEventTimer->update = func_8000270C;
}
