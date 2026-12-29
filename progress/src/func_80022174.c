typedef struct MenuCoords22174 {
    s16 value[4];
} MenuCoords22174;

typedef struct MenuState22174 {
    void (*action)(void);
    u8 unk04[0x22];
    char text26[0x50];
    u16 option76;
    u8 unk78[0xA0];
    u8 flags118;
    u8 unk119[7];
    s16 coord120;
    s16 coord122;
} MenuState22174;

extern MenuState22174 *gEventTimer;
extern u16 D_800E8868;
extern u16 D_8015FD74;
extern u16 D_8008F26A[];
extern MenuCoords22174 D_8008F27C;
extern MenuCoords22174 D_8008F284;
extern char D_800AAAE4[];
extern u8 D_8008F238[];

void func_8000E04C(void *);
s32 sprintf(char *, const char *, ...);
void eventTimerFree(void);
void func_800222B0(void);

void func_80022174(void) {
    MenuCoords22174 first;
    MenuCoords22174 second;

    if (!D_8015FD74) {
        first = D_8008F27C;
        second = D_8008F284;

        sprintf(gEventTimer->text26, D_800AAAE4);
        func_8000E04C(D_8008F238);
        gEventTimer->coord120 = first.value[((D_800E8868 - 1) & 0xE) >> 1];
        gEventTimer->coord122 = second.value[((D_800E8868 - 1) & 0xE) >> 1];
        gEventTimer->option76 = D_8008F26A[D_800E8868];
        gEventTimer->flags118 |= 0x80;
        gEventTimer->action = func_800222B0;
    } else {
        gEventTimer->action = eventTimerFree;
    }
}
