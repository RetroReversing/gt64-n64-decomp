typedef struct {
    s16 fields[11];
} SetupRecord;

typedef struct {
    s32 begin;
    s32 end;
} RomRange;

typedef struct {
    u8 pad00[0x1C];
    s32 timer;
} SceneObject;

u8 *func_80001A24(s32, u8 *, s32);
u8 *func_8000239C(s32);
u8 *func_80001C10(u8 *, s32);
s32 func_800021C0(s32);
void func_80008FBC(void);
void func_80001854(s32, s32);
void func_800018A8(void);
void func_80003388(void);
u32 guRandom(void);

extern u8 D_F0500[], D_129700[], D_801A2520[];
extern RomRange D_800665B4[];
extern u8 *D_800665D4[];
extern SceneObject *D_800DB5D0;
extern u32 D_800E8830;
extern u8 *D_800E883C;
extern s32 D_800E8840;
extern s8 D_800E8834, D_800E8835, D_800E8837, D_800E8839;
extern s16 D_800E884C, D_80114538, D_800DB244, D_80162668, D_8016266A;
extern u16 D_800E8868, D_800E8850[2], D_800E8858[8];
extern SetupRecord D_8015FD98[2];
extern s16 D_8015FDC4;

typedef char CheckSetupSize[(sizeof(SetupRecord) == 0x16) ? 1 : -1];

void func_8000313C(void)
{
    s32 first, second;
    s32 limit = 14;
    s32 one = 1;
    s32 begin;
    s32 i;

    D_800E8834 = one;
    D_800E8835 = 0;
    D_800E884C = 4;
    D_800E8868 = one;
    func_80001A24((s32)D_F0500, D_801A2520, (s32)((u32)D_129700 - (u32)D_F0500));
    func_800021C0(2);
    D_800E883C = func_8000239C(0);
    begin = D_800665B4[0].begin;
    D_800E883C = func_80001A24(begin, D_800665D4[0], (s32)((u32)D_800665B4[0].end - (u32)begin));

    first = (s32)(guRandom() + D_800E8830);
    first &= 15;
    first %= limit;
    first += one;
    D_800E8850[0] = first;
    D_800E8858[0] = first;
    do {
        second = (s32)(guRandom() + D_800E8830);
        second &= 15;
        second %= limit;
        second += one;
    } while (second == first);
    D_800E8850[1] = second;
    D_800E8858[1] = second;

    for (i = 0; i < 2; i++) {
        D_8015FD98[i].fields[3] = 0;
        D_8015FD98[i].fields[1] = 2;
        D_8015FD98[i].fields[2] = 4;
        D_8015FD98[i].fields[4] = 3;
        D_8015FD98[i].fields[5] = one;
        D_8015FD98[i].fields[6] = 0;
        D_8015FD98[i].fields[7] = 2;
        D_8015FD98[i].fields[8] = 2;
        D_8015FD98[i].fields[9] = 0;
    }

    func_80008FBC();
    D_800E8839 = 0;
    D_800E883C = func_80001C10(D_800E883C, 2);
    D_800E8840 = one;
    D_80162668 = 0x12;
    D_8016266A = 0x12;
    D_80114538 = 0;
    D_800DB244 = one;
    D_800E8837 = one;
    func_80001854((s32)func_800018A8, (s32)func_80003388);
    D_800DB5D0->timer = 0x10;
}
